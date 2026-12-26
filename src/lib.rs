use std::fs;
use zed_extension_api::{self as zed, settings::LspSettings, LanguageServerId, Result};

const SERVER_ID: &str = "email-language-server";
const GITHUB_REPO: &str = "mariozaizar/email-language-server";
const RELEASE_ASSET_NAME: &str = "email-language-server.cjs";
const RELEASE_CHECKSUM_ASSET_NAME: &str = "email-language-server.cjs.sha256";

struct EmailExtension {
    cached_script_path: Option<String>,
}

impl EmailExtension {
    fn resolve_server_script(
        &mut self,
        language_server_id: &LanguageServerId,
    ) -> Result<String> {
        if let Some(path) = &self.cached_script_path {
            if fs::metadata(path).map_or(false, |m| m.is_file()) {
                return Ok(path.clone());
            }
        }

        zed::set_language_server_installation_status(
            language_server_id,
            &zed::LanguageServerInstallationStatus::CheckingForUpdate,
        );

        let release = zed::latest_github_release(
            GITHUB_REPO,
            zed::GithubReleaseOptions {
                require_assets: true,
                pre_release: false,
            },
        )?;

        let asset = release
            .assets
            .iter()
            .find(|a| a.name == RELEASE_ASSET_NAME)
            .ok_or_else(|| format!("no release asset named {RELEASE_ASSET_NAME} found"))?;

        let checksum_asset = release
            .assets
            .iter()
            .find(|a| a.name == RELEASE_CHECKSUM_ASSET_NAME)
            .ok_or_else(|| {
                format!("no release checksum asset named {RELEASE_CHECKSUM_ASSET_NAME} found")
            })?;

        let version_dir = format!("email-language-server-{}", release.version);
        let script_rel = format!("{version_dir}/{RELEASE_ASSET_NAME}");

        if !fs::metadata(&script_rel).map_or(false, |m| m.is_file()) {
            zed::set_language_server_installation_status(
                language_server_id,
                &zed::LanguageServerInstallationStatus::Downloading,
            );
            fs::create_dir_all(&version_dir)
                .map_err(|e| format!("failed to create directory {version_dir}: {e}"))?;

            let script_tmp = format!("{script_rel}.tmp");
            let checksum_tmp = format!("{version_dir}/{RELEASE_CHECKSUM_ASSET_NAME}.tmp");

            let download_result = (|| -> Result<()> {
                zed::download_file(
                    &asset.download_url,
                    &script_tmp,
                    zed::DownloadedFileType::Uncompressed,
                )
                .map_err(|e| format!("failed to download {RELEASE_ASSET_NAME}: {e}"))?;

                zed::download_file(
                    &checksum_asset.download_url,
                    &checksum_tmp,
                    zed::DownloadedFileType::Uncompressed,
                )
                .map_err(|e| format!("failed to download {RELEASE_CHECKSUM_ASSET_NAME}: {e}"))?;

                let bundle_bytes = fs::read(&script_tmp)
                    .map_err(|e| format!("failed to read downloaded {RELEASE_ASSET_NAME}: {e}"))?;
                let checksum_text = fs::read_to_string(&checksum_tmp).map_err(|e| {
                    format!("failed to read downloaded {RELEASE_CHECKSUM_ASSET_NAME}: {e}")
                })?;

                verify_sha256(&bundle_bytes, &checksum_text)?;

                fs::rename(&script_tmp, &script_rel)
                    .map_err(|e| format!("failed to finalize {RELEASE_ASSET_NAME}: {e}"))?;
                let _ = fs::remove_file(&checksum_tmp);
                Ok(())
            })();

            if let Err(err) = download_result {
                let _ = fs::remove_file(&script_tmp);
                let _ = fs::remove_file(&checksum_tmp);
                return Err(err);
            }
        }

        let abs_path = std::env::current_dir()
            .map_err(|e| format!("failed to resolve extension working directory: {e}"))?
            .join(&script_rel)
            .to_string_lossy()
            .to_string();

        self.cached_script_path = Some(abs_path.clone());
        Ok(abs_path)
    }
}

fn verify_sha256(bytes: &[u8], checksum_content: &str) -> Result<()> {
    let expected = checksum_content
        .split_whitespace()
        .next()
        .map(|s| s.to_ascii_lowercase())
        .filter(|s| s.len() == 64 && s.bytes().all(|b| b.is_ascii_hexdigit()))
        .ok_or_else(|| format!("invalid SHA-256 checksum format for {RELEASE_ASSET_NAME}"))?;

    let actual = sha256_hex(bytes);
    if actual != expected {
        return Err(format!(
            "SHA-256 mismatch for {RELEASE_ASSET_NAME}: expected {expected}, got {actual}"
        ));
    }
    Ok(())
}

fn sha256_hex(data: &[u8]) -> String {
    const K: [u32; 64] = [
        0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4,
        0xab1c5ed5, 0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe,
        0x9bdc06a7, 0xc19bf174, 0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f,
        0x4a7484aa, 0x5cb0a9dc, 0x76f988da, 0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7,
        0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967, 0x27b70a85, 0x2e1b2138, 0x4d2c6dfc,
        0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85, 0xa2bfe8a1, 0xa81a664b,
        0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070, 0x19a4c116,
        0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
        0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7,
        0xc67178f2,
    ];

    let mut h: [u32; 8] = [
        0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a, 0x510e527f, 0x9b05688c, 0x1f83d9ab,
        0x5be0cd19,
    ];

    let bit_len = (data.len() as u64).wrapping_mul(8);
    let mut padded = Vec::with_capacity(((data.len() + 9 + 63) / 64) * 64);
    padded.extend_from_slice(data);
    padded.push(0x80);
    while (padded.len() % 64) != 56 {
        padded.push(0);
    }
    padded.extend_from_slice(&bit_len.to_be_bytes());

    for chunk in padded.chunks_exact(64) {
        let mut w = [0u32; 64];
        for i in 0..16 {
            w[i] = u32::from_be_bytes([
                chunk[i * 4],
                chunk[i * 4 + 1],
                chunk[i * 4 + 2],
                chunk[i * 4 + 3],
            ]);
        }
        for i in 16..64 {
            let s0 = w[i - 15].rotate_right(7) ^ w[i - 15].rotate_right(18) ^ (w[i - 15] >> 3);
            let s1 = w[i - 2].rotate_right(17) ^ w[i - 2].rotate_right(19) ^ (w[i - 2] >> 10);
            w[i] = w[i - 16]
                .wrapping_add(s0)
                .wrapping_add(w[i - 7])
                .wrapping_add(s1);
        }

        let [mut a, mut b, mut c, mut d, mut e, mut f, mut g, mut hh] = h;
        for i in 0..64 {
            let s1 = e.rotate_right(6) ^ e.rotate_right(11) ^ e.rotate_right(25);
            let ch = (e & f) ^ ((!e) & g);
            let temp1 = hh
                .wrapping_add(s1)
                .wrapping_add(ch)
                .wrapping_add(K[i])
                .wrapping_add(w[i]);
            let s0 = a.rotate_right(2) ^ a.rotate_right(13) ^ a.rotate_right(22);
            let maj = (a & b) ^ (a & c) ^ (b & c);
            let temp2 = s0.wrapping_add(maj);

            hh = g;
            g = f;
            f = e;
            e = d.wrapping_add(temp1);
            d = c;
            c = b;
            b = a;
            a = temp1.wrapping_add(temp2);
        }

        h[0] = h[0].wrapping_add(a);
        h[1] = h[1].wrapping_add(b);
        h[2] = h[2].wrapping_add(c);
        h[3] = h[3].wrapping_add(d);
        h[4] = h[4].wrapping_add(e);
        h[5] = h[5].wrapping_add(f);
        h[6] = h[6].wrapping_add(g);
        h[7] = h[7].wrapping_add(hh);
    }

    let mut out = String::with_capacity(64);
    for word in h {
        use std::fmt::Write;
        let _ = write!(&mut out, "{word:08x}");
    }
    out
}

impl zed::Extension for EmailExtension {
    fn new() -> Self {
        Self {
            cached_script_path: None,
        }
    }

    fn language_server_command(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<zed::Command> {
        let binary_settings = LspSettings::for_worktree(SERVER_ID, worktree)
            .ok()
            .and_then(|s| s.binary);

        if let Some(binary) = binary_settings {
            if let Some(path) = binary.path {
                let args = binary
                    .arguments
                    .unwrap_or_else(|| vec!["--stdio".to_string()]);
                return Ok(zed::Command {
                    command: path,
                    args,
                    env: Default::default(),
                });
            }
        }

        if let Some(binary_path) = worktree.which(SERVER_ID) {
            return Ok(zed::Command {
                command: binary_path,
                args: vec!["--stdio".to_string()],
                env: Default::default(),
            });
        }

        let script_path = self.resolve_server_script(language_server_id)?;
        Ok(zed::Command {
            command: zed::node_binary_path()?,
            args: vec![script_path, "--stdio".to_string()],
            env: Default::default(),
        })
    }

    fn language_server_initialization_options(
        &mut self,
        _language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<Option<zed::serde_json::Value>> {
        let settings = LspSettings::for_worktree(SERVER_ID, worktree)
            .ok()
            .and_then(|s| s.settings);
        Ok(settings)
    }

    fn language_server_workspace_configuration(
        &mut self,
        _language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<Option<zed::serde_json::Value>> {
        let settings = LspSettings::for_worktree(SERVER_ID, worktree)
            .ok()
            .and_then(|s| s.settings);
        Ok(settings)
    }
}

zed::register_extension!(EmailExtension);

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn sha256_matches_nist_vectors() {
        assert_eq!(
            sha256_hex(b""),
            "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855"
        );
        assert_eq!(
            sha256_hex(b"abc"),
            "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"
        );
    }

    #[test]
    fn verify_sha256_accepts_valid_and_rejects_mismatch() {
        let valid = "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad  email-language-server.cjs\n";
        assert!(verify_sha256(b"abc", valid).is_ok());
        assert!(verify_sha256(b"abcd", valid).is_err());
        assert!(verify_sha256(b"abc", "not-a-hash").is_err());
    }
}
