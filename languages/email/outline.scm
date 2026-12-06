; MBOX message envelopes
(mbox_from_line
  sender: (email_address) @name) @item

; Key message headers
(message_id_header
  name: (header_name) @context
  (message_id) @name) @item

; Multipart containers and MIME parts
(content_type_header
  name: (header_name) @context
  media_type: (media_type) @name) @item
