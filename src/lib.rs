use std::fs;
use std::path::PathBuf;
use zed_extension_api::{self as zed, settings::LspSettings, LanguageServerId, Result};

const SERVER_ID: &str = "email-ls";
const GITHUB_REPO: &str = "mariozaizar/zed-email";
const RELEASE_ASSET_NAME: &str = "email-ls.cjs";
const DEV_MARKER_REL: &str = "email-ls/package.json";
const DEV_SCRIPT_REL: &str = "email-ls/dist/email-ls.cjs";

struct EmailExtension {
    cached_script_path: Option<String>,
}

impl EmailExtension {
    fn resolve_server_script(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<String> {
        // Local dev checkout support: check tracked package.json (dist/ is gitignored)
        if worktree.read_text_file(DEV_MARKER_REL).is_ok() {
            let dev_path = PathBuf::from(worktree.root_path())
                .join(DEV_SCRIPT_REL)
                .to_string_lossy()
                .to_string();
            return Ok(dev_path);
        }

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

        let version_dir = format!("email-ls-{}", release.version);
        let script_rel = format!("{version_dir}/{RELEASE_ASSET_NAME}");

        if !fs::metadata(&script_rel).map_or(false, |m| m.is_file()) {
            zed::set_language_server_installation_status(
                language_server_id,
                &zed::LanguageServerInstallationStatus::Downloading,
            );
            fs::create_dir_all(&version_dir)
                .map_err(|e| format!("failed to create directory {version_dir}: {e}"))?;
            zed::download_file(
                &asset.download_url,
                &script_rel,
                zed::DownloadedFileType::Uncompressed,
            )
            .map_err(|e| format!("failed to download {RELEASE_ASSET_NAME}: {e}"))?;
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

        let script_path = self.resolve_server_script(language_server_id, worktree)?;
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
