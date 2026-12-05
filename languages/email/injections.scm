; Inject Zed's built-in HTML grammar into text/html MIME parts
((html_body) @injection.content
  (#set! injection.language "html"))
