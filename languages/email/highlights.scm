; MBOX envelope line
(mbox_from_line
  sender: (email_address) @link_uri
  timestamp: (timestamp) @number)

; Header field names
(header_name) @property

(content_type_header
  name: (header_name) @keyword
  media_type: (media_type) @type)

(transfer_encoding_header
  name: (header_name) @keyword
  encoding: (encoding_value) @constant)

(subject_header
  name: (header_name) @property
  value: (unstructured_value) @title)

; Header parameters (e.g., charset="UTF-8", boundary="...")
(parameter_name) @attribute
(parameter_value) @string.special

; Addresses, Message-IDs, and Dates
(display_name) @string
(email_address) @link_uri
(message_id) @string.special.symbol
(date_value) @number
(quoted_string) @string

; RFC 2047 Encoded-Words: =?charset?B|Q?text?=
(encoded_word
  "=?" @punctuation.special
  charset: (charset) @type
  "?" @punctuation.special
  encoding: (encoding) @constant
  text: (encoded_text) @string.special
  "?=" @punctuation.special)

; MIME boundaries & container scaffolding
(boundary_delimiter) @keyword
(boundary_end) @keyword
(preamble) @comment
(epilogue) @comment

; Encoded bodies
(base64_body) @constant
(quoted_printable_body) @string.special

; Punctuation
[
  ":"
  ","
  ";"
  "="
] @punctuation.delimiter

[
  "<"
  ">"
] @punctuation.bracket
