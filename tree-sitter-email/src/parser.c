#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 465
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 84
#define ALIAS_COUNT 0
#define TOKEN_COUNT 49
#define EXTERNAL_TOKEN_COUNT 14
#define FIELD_COUNT 8
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 16

enum ts_symbol_identifiers {
  aux_sym_mbox_from_line_token1 = 1,
  aux_sym_mbox_from_line_token2 = 2,
  aux_sym_mbox_from_line_token3 = 3,
  aux_sym_content_type_header_token1 = 4,
  anon_sym_COLON = 5,
  anon_sym_SEMI = 6,
  aux_sym_boundary_parameter_token1 = 7,
  anon_sym_EQ = 8,
  aux_sym_header_parameter_token1 = 9,
  aux_sym_header_parameter_token2 = 10,
  aux_sym_transfer_encoding_header_token1 = 11,
  aux_sym_address_header_token1 = 12,
  anon_sym_COMMA = 13,
  sym__address_word = 14,
  anon_sym_LT = 15,
  aux_sym_angle_address_token1 = 16,
  anon_sym_GT = 17,
  sym_email_address = 18,
  aux_sym_subject_header_token1 = 19,
  aux_sym_date_header_token1 = 20,
  aux_sym_date_header_token2 = 21,
  aux_sym_message_id_header_token1 = 22,
  aux_sym_message_id_header_token2 = 23,
  sym_message_id = 24,
  aux_sym_unstructured_value_token1 = 25,
  anon_sym_EQ_QMARK = 26,
  aux_sym_encoded_word_token1 = 27,
  anon_sym_QMARK = 28,
  aux_sym_encoded_word_token2 = 29,
  aux_sym_encoded_word_token3 = 30,
  anon_sym_QMARK_EQ = 31,
  sym_quoted_string = 32,
  aux_sym__fws_token1 = 33,
  sym__newline = 34,
  sym__media_type = 35,
  sym__boundary_value = 36,
  sym__transfer_encoding = 37,
  sym__header_body_separator = 38,
  sym__multipart_start = 39,
  sym_boundary_delimiter = 40,
  sym_boundary_end = 41,
  sym_preamble = 42,
  sym_epilogue = 43,
  sym_html_body = 44,
  sym_base64_body = 45,
  sym_quoted_printable_body = 46,
  sym_plain_body = 47,
  sym__mbox_from_marker = 48,
  sym_source_file = 49,
  sym_mbox_message = 50,
  sym_message = 51,
  sym_mbox_from_line = 52,
  sym_header_section = 53,
  sym_header = 54,
  sym_content_type_header = 55,
  sym_boundary_parameter = 56,
  sym_header_parameter = 57,
  sym_transfer_encoding_header = 58,
  sym_address_header = 59,
  sym_address_list = 60,
  sym_mailbox = 61,
  sym_display_name = 62,
  sym__display_name_atom = 63,
  sym_angle_address = 64,
  sym_subject_header = 65,
  sym_date_header = 66,
  sym_message_id_header = 67,
  sym_generic_header = 68,
  sym_header_name = 69,
  sym_unstructured_value = 70,
  sym_encoded_word = 71,
  sym__fws = 72,
  sym_body = 73,
  sym_multipart_body = 74,
  sym_mime_part = 75,
  aux_sym_source_file_repeat1 = 76,
  aux_sym_header_section_repeat1 = 77,
  aux_sym_content_type_header_repeat1 = 78,
  aux_sym_address_list_repeat1 = 79,
  aux_sym_display_name_repeat1 = 80,
  aux_sym_message_id_header_repeat1 = 81,
  aux_sym_unstructured_value_repeat1 = 82,
  aux_sym_multipart_body_repeat1 = 83,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym_mbox_from_line_token1] = "email_address",
  [aux_sym_mbox_from_line_token2] = "mbox_from_line_token2",
  [aux_sym_mbox_from_line_token3] = "timestamp",
  [aux_sym_content_type_header_token1] = "header_name",
  [anon_sym_COLON] = ":",
  [anon_sym_SEMI] = ";",
  [aux_sym_boundary_parameter_token1] = "parameter_name",
  [anon_sym_EQ] = "=",
  [aux_sym_header_parameter_token1] = "header_parameter_token1",
  [aux_sym_header_parameter_token2] = "parameter_value",
  [aux_sym_transfer_encoding_header_token1] = "header_name",
  [aux_sym_address_header_token1] = "header_name",
  [anon_sym_COMMA] = ",",
  [sym__address_word] = "display_name_word",
  [anon_sym_LT] = "<",
  [aux_sym_angle_address_token1] = "email_address",
  [anon_sym_GT] = ">",
  [sym_email_address] = "email_address",
  [aux_sym_subject_header_token1] = "header_name",
  [aux_sym_date_header_token1] = "header_name",
  [aux_sym_date_header_token2] = "date_value",
  [aux_sym_message_id_header_token1] = "header_name",
  [aux_sym_message_id_header_token2] = "header_text",
  [sym_message_id] = "message_id",
  [aux_sym_unstructured_value_token1] = "header_text",
  [anon_sym_EQ_QMARK] = "=\?",
  [aux_sym_encoded_word_token1] = "charset",
  [anon_sym_QMARK] = "\?",
  [aux_sym_encoded_word_token2] = "encoding",
  [aux_sym_encoded_word_token3] = "encoded_text",
  [anon_sym_QMARK_EQ] = "\?=",
  [sym_quoted_string] = "quoted_string",
  [aux_sym__fws_token1] = "_fws_token1",
  [sym__newline] = "_newline",
  [sym__media_type] = "media_type",
  [sym__boundary_value] = "parameter_value",
  [sym__transfer_encoding] = "encoding_value",
  [sym__header_body_separator] = "_header_body_separator",
  [sym__multipart_start] = "_multipart_start",
  [sym_boundary_delimiter] = "boundary_delimiter",
  [sym_boundary_end] = "boundary_end",
  [sym_preamble] = "preamble",
  [sym_epilogue] = "epilogue",
  [sym_html_body] = "html_body",
  [sym_base64_body] = "base64_body",
  [sym_quoted_printable_body] = "quoted_printable_body",
  [sym_plain_body] = "plain_body",
  [sym__mbox_from_marker] = "_mbox_from_marker",
  [sym_source_file] = "source_file",
  [sym_mbox_message] = "mbox_message",
  [sym_message] = "message",
  [sym_mbox_from_line] = "mbox_from_line",
  [sym_header_section] = "header_section",
  [sym_header] = "header",
  [sym_content_type_header] = "content_type_header",
  [sym_boundary_parameter] = "boundary_parameter",
  [sym_header_parameter] = "header_parameter",
  [sym_transfer_encoding_header] = "transfer_encoding_header",
  [sym_address_header] = "address_header",
  [sym_address_list] = "address_list",
  [sym_mailbox] = "mailbox",
  [sym_display_name] = "display_name",
  [sym__display_name_atom] = "_display_name_atom",
  [sym_angle_address] = "angle_address",
  [sym_subject_header] = "subject_header",
  [sym_date_header] = "date_header",
  [sym_message_id_header] = "message_id_header",
  [sym_generic_header] = "generic_header",
  [sym_header_name] = "header_name",
  [sym_unstructured_value] = "unstructured_value",
  [sym_encoded_word] = "encoded_word",
  [sym__fws] = "_fws",
  [sym_body] = "body",
  [sym_multipart_body] = "multipart_body",
  [sym_mime_part] = "mime_part",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_header_section_repeat1] = "header_section_repeat1",
  [aux_sym_content_type_header_repeat1] = "content_type_header_repeat1",
  [aux_sym_address_list_repeat1] = "address_list_repeat1",
  [aux_sym_display_name_repeat1] = "display_name_repeat1",
  [aux_sym_message_id_header_repeat1] = "message_id_header_repeat1",
  [aux_sym_unstructured_value_repeat1] = "unstructured_value_repeat1",
  [aux_sym_multipart_body_repeat1] = "multipart_body_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym_mbox_from_line_token1] = sym_email_address,
  [aux_sym_mbox_from_line_token2] = aux_sym_mbox_from_line_token2,
  [aux_sym_mbox_from_line_token3] = aux_sym_mbox_from_line_token3,
  [aux_sym_content_type_header_token1] = sym_header_name,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [aux_sym_boundary_parameter_token1] = aux_sym_boundary_parameter_token1,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym_header_parameter_token1] = aux_sym_header_parameter_token1,
  [aux_sym_header_parameter_token2] = sym__boundary_value,
  [aux_sym_transfer_encoding_header_token1] = sym_header_name,
  [aux_sym_address_header_token1] = sym_header_name,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [sym__address_word] = sym__address_word,
  [anon_sym_LT] = anon_sym_LT,
  [aux_sym_angle_address_token1] = sym_email_address,
  [anon_sym_GT] = anon_sym_GT,
  [sym_email_address] = sym_email_address,
  [aux_sym_subject_header_token1] = sym_header_name,
  [aux_sym_date_header_token1] = sym_header_name,
  [aux_sym_date_header_token2] = aux_sym_date_header_token2,
  [aux_sym_message_id_header_token1] = sym_header_name,
  [aux_sym_message_id_header_token2] = aux_sym_message_id_header_token2,
  [sym_message_id] = sym_message_id,
  [aux_sym_unstructured_value_token1] = aux_sym_message_id_header_token2,
  [anon_sym_EQ_QMARK] = anon_sym_EQ_QMARK,
  [aux_sym_encoded_word_token1] = aux_sym_encoded_word_token1,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [aux_sym_encoded_word_token2] = aux_sym_encoded_word_token2,
  [aux_sym_encoded_word_token3] = aux_sym_encoded_word_token3,
  [anon_sym_QMARK_EQ] = anon_sym_QMARK_EQ,
  [sym_quoted_string] = sym_quoted_string,
  [aux_sym__fws_token1] = aux_sym__fws_token1,
  [sym__newline] = sym__newline,
  [sym__media_type] = sym__media_type,
  [sym__boundary_value] = sym__boundary_value,
  [sym__transfer_encoding] = sym__transfer_encoding,
  [sym__header_body_separator] = sym__header_body_separator,
  [sym__multipart_start] = sym__multipart_start,
  [sym_boundary_delimiter] = sym_boundary_delimiter,
  [sym_boundary_end] = sym_boundary_end,
  [sym_preamble] = sym_preamble,
  [sym_epilogue] = sym_epilogue,
  [sym_html_body] = sym_html_body,
  [sym_base64_body] = sym_base64_body,
  [sym_quoted_printable_body] = sym_quoted_printable_body,
  [sym_plain_body] = sym_plain_body,
  [sym__mbox_from_marker] = sym__mbox_from_marker,
  [sym_source_file] = sym_source_file,
  [sym_mbox_message] = sym_mbox_message,
  [sym_message] = sym_message,
  [sym_mbox_from_line] = sym_mbox_from_line,
  [sym_header_section] = sym_header_section,
  [sym_header] = sym_header,
  [sym_content_type_header] = sym_content_type_header,
  [sym_boundary_parameter] = sym_boundary_parameter,
  [sym_header_parameter] = sym_header_parameter,
  [sym_transfer_encoding_header] = sym_transfer_encoding_header,
  [sym_address_header] = sym_address_header,
  [sym_address_list] = sym_address_list,
  [sym_mailbox] = sym_mailbox,
  [sym_display_name] = sym_display_name,
  [sym__display_name_atom] = sym__display_name_atom,
  [sym_angle_address] = sym_angle_address,
  [sym_subject_header] = sym_subject_header,
  [sym_date_header] = sym_date_header,
  [sym_message_id_header] = sym_message_id_header,
  [sym_generic_header] = sym_generic_header,
  [sym_header_name] = sym_header_name,
  [sym_unstructured_value] = sym_unstructured_value,
  [sym_encoded_word] = sym_encoded_word,
  [sym__fws] = sym__fws,
  [sym_body] = sym_body,
  [sym_multipart_body] = sym_multipart_body,
  [sym_mime_part] = sym_mime_part,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_header_section_repeat1] = aux_sym_header_section_repeat1,
  [aux_sym_content_type_header_repeat1] = aux_sym_content_type_header_repeat1,
  [aux_sym_address_list_repeat1] = aux_sym_address_list_repeat1,
  [aux_sym_display_name_repeat1] = aux_sym_display_name_repeat1,
  [aux_sym_message_id_header_repeat1] = aux_sym_message_id_header_repeat1,
  [aux_sym_unstructured_value_repeat1] = aux_sym_unstructured_value_repeat1,
  [aux_sym_multipart_body_repeat1] = aux_sym_multipart_body_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_mbox_from_line_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_mbox_from_line_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_mbox_from_line_token3] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_content_type_header_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_boundary_parameter_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_header_parameter_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_header_parameter_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_transfer_encoding_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_address_header_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [sym__address_word] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_angle_address_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_email_address] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_subject_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_date_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_date_header_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_message_id_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_message_id_header_token2] = {
    .visible = true,
    .named = true,
  },
  [sym_message_id] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_unstructured_value_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ_QMARK] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_encoded_word_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_encoded_word_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_encoded_word_token3] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__fws_token1] = {
    .visible = false,
    .named = false,
  },
  [sym__newline] = {
    .visible = false,
    .named = true,
  },
  [sym__media_type] = {
    .visible = true,
    .named = true,
  },
  [sym__boundary_value] = {
    .visible = true,
    .named = true,
  },
  [sym__transfer_encoding] = {
    .visible = true,
    .named = true,
  },
  [sym__header_body_separator] = {
    .visible = false,
    .named = true,
  },
  [sym__multipart_start] = {
    .visible = false,
    .named = true,
  },
  [sym_boundary_delimiter] = {
    .visible = true,
    .named = true,
  },
  [sym_boundary_end] = {
    .visible = true,
    .named = true,
  },
  [sym_preamble] = {
    .visible = true,
    .named = true,
  },
  [sym_epilogue] = {
    .visible = true,
    .named = true,
  },
  [sym_html_body] = {
    .visible = true,
    .named = true,
  },
  [sym_base64_body] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_printable_body] = {
    .visible = true,
    .named = true,
  },
  [sym_plain_body] = {
    .visible = true,
    .named = true,
  },
  [sym__mbox_from_marker] = {
    .visible = false,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_mbox_message] = {
    .visible = true,
    .named = true,
  },
  [sym_message] = {
    .visible = true,
    .named = true,
  },
  [sym_mbox_from_line] = {
    .visible = true,
    .named = true,
  },
  [sym_header_section] = {
    .visible = true,
    .named = true,
  },
  [sym_header] = {
    .visible = true,
    .named = true,
  },
  [sym_content_type_header] = {
    .visible = true,
    .named = true,
  },
  [sym_boundary_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_header_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_transfer_encoding_header] = {
    .visible = true,
    .named = true,
  },
  [sym_address_header] = {
    .visible = true,
    .named = true,
  },
  [sym_address_list] = {
    .visible = true,
    .named = true,
  },
  [sym_mailbox] = {
    .visible = true,
    .named = true,
  },
  [sym_display_name] = {
    .visible = true,
    .named = true,
  },
  [sym__display_name_atom] = {
    .visible = false,
    .named = true,
  },
  [sym_angle_address] = {
    .visible = true,
    .named = true,
  },
  [sym_subject_header] = {
    .visible = true,
    .named = true,
  },
  [sym_date_header] = {
    .visible = true,
    .named = true,
  },
  [sym_message_id_header] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_header] = {
    .visible = true,
    .named = true,
  },
  [sym_header_name] = {
    .visible = true,
    .named = true,
  },
  [sym_unstructured_value] = {
    .visible = true,
    .named = true,
  },
  [sym_encoded_word] = {
    .visible = true,
    .named = true,
  },
  [sym__fws] = {
    .visible = false,
    .named = true,
  },
  [sym_body] = {
    .visible = true,
    .named = true,
  },
  [sym_multipart_body] = {
    .visible = true,
    .named = true,
  },
  [sym_mime_part] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_header_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_content_type_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_address_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_display_name_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_message_id_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unstructured_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_multipart_body_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_charset = 1,
  field_encoding = 2,
  field_media_type = 3,
  field_name = 4,
  field_sender = 5,
  field_text = 6,
  field_timestamp = 7,
  field_value = 8,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_charset] = "charset",
  [field_encoding] = "encoding",
  [field_media_type] = "media_type",
  [field_name] = "name",
  [field_sender] = "sender",
  [field_text] = "text",
  [field_timestamp] = "timestamp",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [3] = {.index = 1, .length = 1},
  [4] = {.index = 2, .length = 2},
  [5] = {.index = 4, .length = 2},
  [6] = {.index = 6, .length = 2},
  [7] = {.index = 8, .length = 2},
  [8] = {.index = 10, .length = 2},
  [9] = {.index = 12, .length = 2},
  [10] = {.index = 14, .length = 2},
  [11] = {.index = 6, .length = 2},
  [12] = {.index = 14, .length = 2},
  [13] = {.index = 16, .length = 2},
  [14] = {.index = 16, .length = 2},
  [15] = {.index = 18, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_sender, 1},
  [1] =
    {field_name, 0},
  [2] =
    {field_media_type, 2},
    {field_name, 0},
  [4] =
    {field_encoding, 2},
    {field_name, 0},
  [6] =
    {field_name, 0},
    {field_value, 2},
  [8] =
    {field_sender, 1},
    {field_timestamp, 3},
  [10] =
    {field_media_type, 3},
    {field_name, 0},
  [12] =
    {field_encoding, 3},
    {field_name, 0},
  [14] =
    {field_name, 0},
    {field_value, 3},
  [16] =
    {field_name, 0},
    {field_value, 4},
  [18] =
    {field_charset, 1},
    {field_encoding, 3},
    {field_text, 5},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [2] = {
    [0] = aux_sym_message_id_header_token2,
  },
  [11] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
  [12] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
  [14] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 2,
  [4] = 4,
  [5] = 5,
  [6] = 5,
  [7] = 4,
  [8] = 4,
  [9] = 5,
  [10] = 4,
  [11] = 11,
  [12] = 5,
  [13] = 11,
  [14] = 11,
  [15] = 11,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 19,
  [22] = 20,
  [23] = 19,
  [24] = 20,
  [25] = 20,
  [26] = 19,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 27,
  [57] = 30,
  [58] = 58,
  [59] = 59,
  [60] = 31,
  [61] = 32,
  [62] = 33,
  [63] = 34,
  [64] = 35,
  [65] = 36,
  [66] = 37,
  [67] = 38,
  [68] = 39,
  [69] = 40,
  [70] = 41,
  [71] = 42,
  [72] = 72,
  [73] = 44,
  [74] = 45,
  [75] = 46,
  [76] = 47,
  [77] = 48,
  [78] = 49,
  [79] = 50,
  [80] = 51,
  [81] = 52,
  [82] = 53,
  [83] = 54,
  [84] = 55,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 43,
  [95] = 52,
  [96] = 54,
  [97] = 37,
  [98] = 38,
  [99] = 39,
  [100] = 40,
  [101] = 41,
  [102] = 42,
  [103] = 31,
  [104] = 43,
  [105] = 44,
  [106] = 45,
  [107] = 46,
  [108] = 47,
  [109] = 109,
  [110] = 27,
  [111] = 55,
  [112] = 48,
  [113] = 49,
  [114] = 50,
  [115] = 30,
  [116] = 51,
  [117] = 117,
  [118] = 32,
  [119] = 53,
  [120] = 33,
  [121] = 34,
  [122] = 35,
  [123] = 123,
  [124] = 88,
  [125] = 89,
  [126] = 36,
  [127] = 32,
  [128] = 54,
  [129] = 55,
  [130] = 36,
  [131] = 37,
  [132] = 31,
  [133] = 38,
  [134] = 30,
  [135] = 39,
  [136] = 40,
  [137] = 41,
  [138] = 42,
  [139] = 43,
  [140] = 44,
  [141] = 45,
  [142] = 46,
  [143] = 47,
  [144] = 33,
  [145] = 34,
  [146] = 27,
  [147] = 147,
  [148] = 48,
  [149] = 49,
  [150] = 50,
  [151] = 35,
  [152] = 51,
  [153] = 52,
  [154] = 53,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 158,
  [161] = 155,
  [162] = 162,
  [163] = 163,
  [164] = 157,
  [165] = 159,
  [166] = 166,
  [167] = 167,
  [168] = 166,
  [169] = 85,
  [170] = 72,
  [171] = 163,
  [172] = 155,
  [173] = 162,
  [174] = 163,
  [175] = 157,
  [176] = 159,
  [177] = 166,
  [178] = 167,
  [179] = 162,
  [180] = 167,
  [181] = 92,
  [182] = 158,
  [183] = 155,
  [184] = 162,
  [185] = 163,
  [186] = 157,
  [187] = 159,
  [188] = 166,
  [189] = 167,
  [190] = 158,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 193,
  [195] = 192,
  [196] = 196,
  [197] = 197,
  [198] = 193,
  [199] = 192,
  [200] = 200,
  [201] = 193,
  [202] = 192,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 206,
  [207] = 207,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 207,
  [212] = 207,
  [213] = 213,
  [214] = 213,
  [215] = 209,
  [216] = 209,
  [217] = 206,
  [218] = 207,
  [219] = 213,
  [220] = 208,
  [221] = 213,
  [222] = 206,
  [223] = 206,
  [224] = 209,
  [225] = 72,
  [226] = 226,
  [227] = 205,
  [228] = 228,
  [229] = 204,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 235,
  [236] = 236,
  [237] = 237,
  [238] = 208,
  [239] = 208,
  [240] = 205,
  [241] = 236,
  [242] = 236,
  [243] = 243,
  [244] = 236,
  [245] = 205,
  [246] = 246,
  [247] = 247,
  [248] = 248,
  [249] = 249,
  [250] = 250,
  [251] = 232,
  [252] = 252,
  [253] = 233,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 246,
  [263] = 258,
  [264] = 264,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 255,
  [271] = 271,
  [272] = 272,
  [273] = 246,
  [274] = 255,
  [275] = 275,
  [276] = 276,
  [277] = 258,
  [278] = 243,
  [279] = 246,
  [280] = 280,
  [281] = 256,
  [282] = 260,
  [283] = 255,
  [284] = 256,
  [285] = 260,
  [286] = 256,
  [287] = 260,
  [288] = 258,
  [289] = 289,
  [290] = 289,
  [291] = 291,
  [292] = 233,
  [293] = 293,
  [294] = 294,
  [295] = 295,
  [296] = 293,
  [297] = 294,
  [298] = 298,
  [299] = 295,
  [300] = 252,
  [301] = 294,
  [302] = 289,
  [303] = 276,
  [304] = 291,
  [305] = 275,
  [306] = 293,
  [307] = 294,
  [308] = 272,
  [309] = 295,
  [310] = 298,
  [311] = 295,
  [312] = 289,
  [313] = 291,
  [314] = 291,
  [315] = 293,
  [316] = 232,
  [317] = 254,
  [318] = 318,
  [319] = 319,
  [320] = 320,
  [321] = 321,
  [322] = 233,
  [323] = 323,
  [324] = 324,
  [325] = 325,
  [326] = 326,
  [327] = 320,
  [328] = 328,
  [329] = 329,
  [330] = 329,
  [331] = 326,
  [332] = 320,
  [333] = 333,
  [334] = 275,
  [335] = 325,
  [336] = 252,
  [337] = 254,
  [338] = 325,
  [339] = 326,
  [340] = 328,
  [341] = 329,
  [342] = 326,
  [343] = 320,
  [344] = 232,
  [345] = 328,
  [346] = 325,
  [347] = 328,
  [348] = 348,
  [349] = 329,
  [350] = 350,
  [351] = 351,
  [352] = 352,
  [353] = 353,
  [354] = 354,
  [355] = 355,
  [356] = 356,
  [357] = 357,
  [358] = 358,
  [359] = 359,
  [360] = 360,
  [361] = 361,
  [362] = 352,
  [363] = 359,
  [364] = 364,
  [365] = 365,
  [366] = 366,
  [367] = 367,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 371,
  [372] = 364,
  [373] = 373,
  [374] = 373,
  [375] = 375,
  [376] = 376,
  [377] = 371,
  [378] = 364,
  [379] = 373,
  [380] = 371,
  [381] = 275,
  [382] = 382,
  [383] = 364,
  [384] = 384,
  [385] = 385,
  [386] = 382,
  [387] = 353,
  [388] = 373,
  [389] = 352,
  [390] = 252,
  [391] = 391,
  [392] = 371,
  [393] = 369,
  [394] = 350,
  [395] = 395,
  [396] = 359,
  [397] = 382,
  [398] = 382,
  [399] = 399,
  [400] = 400,
  [401] = 401,
  [402] = 402,
  [403] = 353,
  [404] = 369,
  [405] = 405,
  [406] = 376,
  [407] = 401,
  [408] = 358,
  [409] = 370,
  [410] = 410,
  [411] = 352,
  [412] = 412,
  [413] = 413,
  [414] = 365,
  [415] = 415,
  [416] = 416,
  [417] = 416,
  [418] = 367,
  [419] = 355,
  [420] = 395,
  [421] = 415,
  [422] = 254,
  [423] = 376,
  [424] = 401,
  [425] = 358,
  [426] = 370,
  [427] = 400,
  [428] = 353,
  [429] = 413,
  [430] = 413,
  [431] = 365,
  [432] = 416,
  [433] = 367,
  [434] = 355,
  [435] = 395,
  [436] = 415,
  [437] = 376,
  [438] = 401,
  [439] = 358,
  [440] = 370,
  [441] = 400,
  [442] = 442,
  [443] = 359,
  [444] = 413,
  [445] = 365,
  [446] = 416,
  [447] = 367,
  [448] = 355,
  [449] = 395,
  [450] = 366,
  [451] = 442,
  [452] = 361,
  [453] = 366,
  [454] = 442,
  [455] = 361,
  [456] = 366,
  [457] = 442,
  [458] = 375,
  [459] = 375,
  [460] = 412,
  [461] = 412,
  [462] = 357,
  [463] = 357,
  [464] = 400,
};

static TSCharacterRange aux_sym_header_parameter_token1_character_set_1[] = {
  {'!', '!'}, {'#', '\''}, {'*', '+'}, {'-', '.'}, {'0', '9'}, {'A', 'Z'}, {'^', 'z'}, {'|', '|'},
  {'~', '~'},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(31);
      ADVANCE_MAP(
        '\n', 289,
        '\r', 1,
        '"', 13,
        ',', 255,
        ':', 37,
        ';', 38,
        '<', 259,
        '=', 41,
        '>', 263,
        '?', 282,
        '\t', 34,
        ' ', 34,
        'B', 71,
        'b', 71,
        'C', 72,
        'c', 72,
        'D', 59,
        'd', 59,
        'F', 198,
        'f', 198,
        'I', 159,
        'i', 159,
        'M', 93,
        'm', 93,
        'Q', 250,
        'q', 250,
        'R', 94,
        'r', 94,
        'S', 105,
        's', 105,
        'T', 181,
        't', 181,
      );
      if (('!' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (('*' <= lookahead && lookahead <= '.') ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(289);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 289,
        '\r', 1,
        '"', 13,
        ',', 255,
        ';', 38,
        '<', 259,
        '=', 42,
        '\t', 34,
        ' ', 34,
      );
      if (('!' <= lookahead && lookahead <= '\'') ||
          ('*' <= lookahead && lookahead <= '9') ||
          lookahead == '?' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(256);
      if (lookahead != 0 &&
          (lookahead < '*' || '?' < lookahead)) ADVANCE(258);
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '"') ADVANCE(13);
      if (lookahead == '<') ADVANCE(259);
      if (lookahead == '=') ADVANCE(276);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      if (('!' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '?' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(275);
      if (lookahead != 0) ADVANCE(278);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == ';') ADVANCE(38);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(187);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '<') ADVANCE(25);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      if (lookahead != 0) ADVANCE(273);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(33);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 7:
      if (lookahead == '\n') ADVANCE(19);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(19);
      if (lookahead == '\r') ADVANCE(7);
      if (lookahead == '"') ADVANCE(13);
      if (lookahead == '<') ADVANCE(259);
      if (lookahead == '=') ADVANCE(17);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      if (lookahead != 0 &&
          lookahead != ',' &&
          (lookahead < ':' || '>' < lookahead)) ADVANCE(258);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(19);
      if (lookahead == '\r') ADVANCE(7);
      if (lookahead == '"') ADVANCE(13);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ';') ADVANCE(252);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(288);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(288);
      if (lookahead == '\r') ADVANCE(10);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(20);
      END_STATE();
    case 13:
      if (lookahead == '"') ADVANCE(286);
      if (lookahead == '\\') ADVANCE(29);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(13);
      END_STATE();
    case 14:
      if (lookahead == '=') ADVANCE(285);
      END_STATE();
    case 15:
      if (lookahead == '>') ADVANCE(263);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('=' <= lookahead && lookahead <= '?') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(262);
      END_STATE();
    case 16:
      if (lookahead == '>') ADVANCE(274);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '<') ADVANCE(16);
      END_STATE();
    case 17:
      if (lookahead == '?') ADVANCE(279);
      END_STATE();
    case 18:
      if (lookahead == '@') ADVANCE(23);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(18);
      END_STATE();
    case 19:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(287);
      END_STATE();
    case 20:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(21);
      END_STATE();
    case 21:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(270);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(271);
      END_STATE();
    case 22:
      if (lookahead == 'B' ||
          lookahead == 'Q' ||
          lookahead == 'b' ||
          lookahead == 'q') ADVANCE(283);
      END_STATE();
    case 23:
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(264);
      END_STATE();
    case 24:
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
      END_STATE();
    case 25:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(16);
      END_STATE();
    case 26:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(32);
      END_STATE();
    case 27:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '?') ADVANCE(284);
      END_STATE();
    case 28:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(35);
      END_STATE();
    case 29:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(13);
      END_STATE();
    case 30:
      if (eof) ADVANCE(31);
      ADVANCE_MAP(
        '\n', 19,
        '\r', 7,
        '=', 40,
        '?', 14,
        '\t', 34,
        ' ', 34,
        'B', 76,
        'b', 76,
        'C', 73,
        'c', 73,
        'D', 61,
        'd', 61,
        'F', 200,
        'f', 200,
        'I', 161,
        'i', 161,
        'M', 100,
        'm', 100,
        'R', 101,
        'r', 101,
        'S', 109,
        's', 109,
        'T', 182,
        't', 182,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(32);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token2);
      if (lookahead == '\n') ADVANCE(20);
      if (lookahead == '\r') ADVANCE(12);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(33);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token2);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(34);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(35);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(aux_sym_content_type_header_token1);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(aux_sym_boundary_parameter_token1);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '?') ADVANCE(279);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '?') ADVANCE(280);
      if (lookahead == '@') ADVANCE(23);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(18);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(129);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(145);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(130);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(143);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(204);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(146);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(191);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(205);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(144);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(190);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(222);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(226);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(229);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(232);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(122);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(121);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(228);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(151);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(137);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(231);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(153);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(138);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(199);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(225);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(201);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(174);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(227);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(171);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(149);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(150);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(74);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(240);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(254);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(177);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(254);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(178);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(254);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(254);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(75);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(189);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(223);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(188);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(224);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(106);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(110);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(272);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(272);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(53);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(63);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(54);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(148);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(147);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(65);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(111);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(112);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(220);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(131);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(269);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(269);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(194);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(36);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(36);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(221);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(132);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(195);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(78);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(87);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(160);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(69);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(215);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(85);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(80);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(162);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(70);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(216);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(196);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(197);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(166);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(163);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(207);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(172);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(206);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(168);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(48);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(51);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(175);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(169);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(208);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(209);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(180);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(179);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(210);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(211);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(198);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(181);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(200);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(182);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'F', 123,
        'f', 123,
        'P', 152,
        'p', 152,
        'S', 114,
        's', 114,
        'T', 238,
        't', 238,
      );
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'F', 124,
        'f', 124,
        'P', 154,
        'p', 154,
        'S', 113,
        's', 113,
        'T', 239,
        't', 239,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(117);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(115);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(253);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(253);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(119);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(120);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(254);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(254);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(242);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(243);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(84);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(202);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(84);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(83);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(203);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(83);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(167);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(165);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'J' ||
          lookahead == 'j') ADVANCE(103);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'J' ||
          lookahead == 'j') ADVANCE(108);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(141);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(246);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(142);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(247);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(248);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(249);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(254);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(254);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(47);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(91);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(50);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(92);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(230);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(86);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(135);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(233);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(136);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(81);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(77);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(49);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(217);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(82);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(52);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(219);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(79);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(90);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(236);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(237);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(234);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(235);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(254);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(254);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(157);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(272);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(272);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(158);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(241);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(89);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(88);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(67);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(64);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(98);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(99);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(155);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(156);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(254);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(254);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(183);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(244);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(186);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(245);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(66);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(193);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(68);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(192);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(97);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(102);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(57);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(58);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(118);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(116);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(107);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(104);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(170);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(173);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(60);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(272);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(272);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(133);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(62);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(134);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(214);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(218);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(181);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(268);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(268);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(139);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(182);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(140);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(95);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(184);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(43);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(96);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(185);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(45);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(44);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(46);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(126);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(125);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(212);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(213);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(164);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(176);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(127);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(128);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(39);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(39);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(53);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(54);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(55);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(56);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '+' ||
          lookahead == '^' ||
          lookahead == '`' ||
          lookahead == '|' ||
          lookahead == '~') ADVANCE(251);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(251);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(aux_sym_header_parameter_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ';') ADVANCE(252);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(aux_sym_transfer_encoding_header_token1);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(aux_sym_address_header_token1);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead == '=') ADVANCE(18);
      if (lookahead == '@') ADVANCE(257);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(256);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '\'' < lookahead) &&
          (lookahead < '*' || 'Z' < lookahead)) ADVANCE(258);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(265);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ',' &&
          lookahead != '-' &&
          (lookahead < '0' || '>' < lookahead)) ADVANCE(258);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ',' &&
          (lookahead < ':' || '>' < lookahead)) ADVANCE(258);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead == '@') ADVANCE(261);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < '=' || 'Z' < lookahead)) ADVANCE(262);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '>') ADVANCE(262);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '>') ADVANCE(262);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(23);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(264);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(257);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(265);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(277);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(266);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(261);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_subject_header_token1);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(aux_sym_date_header_token1);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(aux_sym_date_header_token2);
      if (lookahead == '\n') ADVANCE(20);
      if (lookahead == '\r') ADVANCE(12);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(270);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(aux_sym_date_header_token2);
      if (lookahead == '\n') ADVANCE(20);
      if (lookahead == '\r') ADVANCE(12);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(aux_sym_message_id_header_token1);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(aux_sym_message_id_header_token2);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '<') ADVANCE(273);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(sym_message_id);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(18);
      if (lookahead == '@') ADVANCE(277);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(275);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '\'' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=') ADVANCE(278);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '?') ADVANCE(280);
      if (lookahead == '@') ADVANCE(23);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(18);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(266);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '<' &&
          lookahead != '=') ADVANCE(278);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '<' &&
          lookahead != '=') ADVANCE(278);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(anon_sym_EQ_QMARK);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(anon_sym_EQ_QMARK);
      if (lookahead == '@') ADVANCE(23);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(18);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(aux_sym_encoded_word_token1);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(aux_sym_encoded_word_token2);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(aux_sym_encoded_word_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '?') ADVANCE(284);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(anon_sym_QMARK_EQ);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(sym_quoted_string);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym__fws_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(287);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(sym__newline);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(sym__newline);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(287);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 30, .external_lex_state = 2},
  [2] = {.lex_state = 30, .external_lex_state = 3},
  [3] = {.lex_state = 30, .external_lex_state = 4},
  [4] = {.lex_state = 30, .external_lex_state = 3},
  [5] = {.lex_state = 30, .external_lex_state = 3},
  [6] = {.lex_state = 30, .external_lex_state = 4},
  [7] = {.lex_state = 30, .external_lex_state = 4},
  [8] = {.lex_state = 30, .external_lex_state = 5},
  [9] = {.lex_state = 30, .external_lex_state = 5},
  [10] = {.lex_state = 30, .external_lex_state = 6},
  [11] = {.lex_state = 2},
  [12] = {.lex_state = 30, .external_lex_state = 6},
  [13] = {.lex_state = 2},
  [14] = {.lex_state = 2},
  [15] = {.lex_state = 2},
  [16] = {.lex_state = 2},
  [17] = {.lex_state = 2},
  [18] = {.lex_state = 30},
  [19] = {.lex_state = 3},
  [20] = {.lex_state = 3},
  [21] = {.lex_state = 3},
  [22] = {.lex_state = 3},
  [23] = {.lex_state = 3},
  [24] = {.lex_state = 3},
  [25] = {.lex_state = 3},
  [26] = {.lex_state = 3},
  [27] = {.lex_state = 30, .external_lex_state = 3},
  [28] = {.lex_state = 3},
  [29] = {.lex_state = 3},
  [30] = {.lex_state = 30, .external_lex_state = 3},
  [31] = {.lex_state = 30, .external_lex_state = 3},
  [32] = {.lex_state = 30, .external_lex_state = 3},
  [33] = {.lex_state = 30, .external_lex_state = 3},
  [34] = {.lex_state = 30, .external_lex_state = 3},
  [35] = {.lex_state = 30, .external_lex_state = 3},
  [36] = {.lex_state = 30, .external_lex_state = 3},
  [37] = {.lex_state = 30, .external_lex_state = 3},
  [38] = {.lex_state = 30, .external_lex_state = 3},
  [39] = {.lex_state = 30, .external_lex_state = 3},
  [40] = {.lex_state = 30, .external_lex_state = 3},
  [41] = {.lex_state = 30, .external_lex_state = 3},
  [42] = {.lex_state = 30, .external_lex_state = 3},
  [43] = {.lex_state = 30, .external_lex_state = 3},
  [44] = {.lex_state = 30, .external_lex_state = 3},
  [45] = {.lex_state = 30, .external_lex_state = 3},
  [46] = {.lex_state = 30, .external_lex_state = 3},
  [47] = {.lex_state = 30, .external_lex_state = 3},
  [48] = {.lex_state = 30, .external_lex_state = 3},
  [49] = {.lex_state = 30, .external_lex_state = 3},
  [50] = {.lex_state = 30, .external_lex_state = 3},
  [51] = {.lex_state = 30, .external_lex_state = 3},
  [52] = {.lex_state = 30, .external_lex_state = 3},
  [53] = {.lex_state = 30, .external_lex_state = 3},
  [54] = {.lex_state = 30, .external_lex_state = 3},
  [55] = {.lex_state = 30, .external_lex_state = 3},
  [56] = {.lex_state = 30, .external_lex_state = 4},
  [57] = {.lex_state = 30, .external_lex_state = 4},
  [58] = {.lex_state = 2},
  [59] = {.lex_state = 2},
  [60] = {.lex_state = 30, .external_lex_state = 4},
  [61] = {.lex_state = 30, .external_lex_state = 4},
  [62] = {.lex_state = 30, .external_lex_state = 4},
  [63] = {.lex_state = 30, .external_lex_state = 4},
  [64] = {.lex_state = 30, .external_lex_state = 4},
  [65] = {.lex_state = 30, .external_lex_state = 4},
  [66] = {.lex_state = 30, .external_lex_state = 4},
  [67] = {.lex_state = 30, .external_lex_state = 4},
  [68] = {.lex_state = 30, .external_lex_state = 4},
  [69] = {.lex_state = 30, .external_lex_state = 4},
  [70] = {.lex_state = 30, .external_lex_state = 4},
  [71] = {.lex_state = 30, .external_lex_state = 4},
  [72] = {.lex_state = 2},
  [73] = {.lex_state = 30, .external_lex_state = 4},
  [74] = {.lex_state = 30, .external_lex_state = 4},
  [75] = {.lex_state = 30, .external_lex_state = 4},
  [76] = {.lex_state = 30, .external_lex_state = 4},
  [77] = {.lex_state = 30, .external_lex_state = 4},
  [78] = {.lex_state = 30, .external_lex_state = 4},
  [79] = {.lex_state = 30, .external_lex_state = 4},
  [80] = {.lex_state = 30, .external_lex_state = 4},
  [81] = {.lex_state = 30, .external_lex_state = 4},
  [82] = {.lex_state = 30, .external_lex_state = 4},
  [83] = {.lex_state = 30, .external_lex_state = 4},
  [84] = {.lex_state = 30, .external_lex_state = 4},
  [85] = {.lex_state = 2},
  [86] = {.lex_state = 2},
  [87] = {.lex_state = 2},
  [88] = {.lex_state = 0, .external_lex_state = 7},
  [89] = {.lex_state = 0, .external_lex_state = 7},
  [90] = {.lex_state = 2},
  [91] = {.lex_state = 2},
  [92] = {.lex_state = 2},
  [93] = {.lex_state = 2},
  [94] = {.lex_state = 30, .external_lex_state = 4},
  [95] = {.lex_state = 30, .external_lex_state = 5},
  [96] = {.lex_state = 30, .external_lex_state = 5},
  [97] = {.lex_state = 30, .external_lex_state = 5},
  [98] = {.lex_state = 30, .external_lex_state = 5},
  [99] = {.lex_state = 30, .external_lex_state = 5},
  [100] = {.lex_state = 30, .external_lex_state = 5},
  [101] = {.lex_state = 30, .external_lex_state = 5},
  [102] = {.lex_state = 30, .external_lex_state = 5},
  [103] = {.lex_state = 30, .external_lex_state = 5},
  [104] = {.lex_state = 30, .external_lex_state = 5},
  [105] = {.lex_state = 30, .external_lex_state = 5},
  [106] = {.lex_state = 30, .external_lex_state = 5},
  [107] = {.lex_state = 30, .external_lex_state = 5},
  [108] = {.lex_state = 30, .external_lex_state = 5},
  [109] = {.lex_state = 8},
  [110] = {.lex_state = 30, .external_lex_state = 5},
  [111] = {.lex_state = 30, .external_lex_state = 5},
  [112] = {.lex_state = 30, .external_lex_state = 5},
  [113] = {.lex_state = 30, .external_lex_state = 5},
  [114] = {.lex_state = 30, .external_lex_state = 5},
  [115] = {.lex_state = 30, .external_lex_state = 5},
  [116] = {.lex_state = 30, .external_lex_state = 5},
  [117] = {.lex_state = 8},
  [118] = {.lex_state = 30, .external_lex_state = 5},
  [119] = {.lex_state = 30, .external_lex_state = 5},
  [120] = {.lex_state = 30, .external_lex_state = 5},
  [121] = {.lex_state = 30, .external_lex_state = 5},
  [122] = {.lex_state = 30, .external_lex_state = 5},
  [123] = {.lex_state = 8},
  [124] = {.lex_state = 0, .external_lex_state = 8},
  [125] = {.lex_state = 0, .external_lex_state = 8},
  [126] = {.lex_state = 30, .external_lex_state = 5},
  [127] = {.lex_state = 30, .external_lex_state = 6},
  [128] = {.lex_state = 30, .external_lex_state = 6},
  [129] = {.lex_state = 30, .external_lex_state = 6},
  [130] = {.lex_state = 30, .external_lex_state = 6},
  [131] = {.lex_state = 30, .external_lex_state = 6},
  [132] = {.lex_state = 30, .external_lex_state = 6},
  [133] = {.lex_state = 30, .external_lex_state = 6},
  [134] = {.lex_state = 30, .external_lex_state = 6},
  [135] = {.lex_state = 30, .external_lex_state = 6},
  [136] = {.lex_state = 30, .external_lex_state = 6},
  [137] = {.lex_state = 30, .external_lex_state = 6},
  [138] = {.lex_state = 30, .external_lex_state = 6},
  [139] = {.lex_state = 30, .external_lex_state = 6},
  [140] = {.lex_state = 30, .external_lex_state = 6},
  [141] = {.lex_state = 30, .external_lex_state = 6},
  [142] = {.lex_state = 30, .external_lex_state = 6},
  [143] = {.lex_state = 30, .external_lex_state = 6},
  [144] = {.lex_state = 30, .external_lex_state = 6},
  [145] = {.lex_state = 30, .external_lex_state = 6},
  [146] = {.lex_state = 30, .external_lex_state = 6},
  [147] = {.lex_state = 0, .external_lex_state = 9},
  [148] = {.lex_state = 30, .external_lex_state = 6},
  [149] = {.lex_state = 30, .external_lex_state = 6},
  [150] = {.lex_state = 30, .external_lex_state = 6},
  [151] = {.lex_state = 30, .external_lex_state = 6},
  [152] = {.lex_state = 30, .external_lex_state = 6},
  [153] = {.lex_state = 30, .external_lex_state = 6},
  [154] = {.lex_state = 30, .external_lex_state = 6},
  [155] = {.lex_state = 4},
  [156] = {.lex_state = 0, .external_lex_state = 10},
  [157] = {.lex_state = 4},
  [158] = {.lex_state = 4},
  [159] = {.lex_state = 4},
  [160] = {.lex_state = 4},
  [161] = {.lex_state = 4},
  [162] = {.lex_state = 4},
  [163] = {.lex_state = 4},
  [164] = {.lex_state = 4},
  [165] = {.lex_state = 4},
  [166] = {.lex_state = 4},
  [167] = {.lex_state = 4},
  [168] = {.lex_state = 4},
  [169] = {.lex_state = 3},
  [170] = {.lex_state = 3},
  [171] = {.lex_state = 4},
  [172] = {.lex_state = 4},
  [173] = {.lex_state = 4},
  [174] = {.lex_state = 4},
  [175] = {.lex_state = 4},
  [176] = {.lex_state = 4},
  [177] = {.lex_state = 4},
  [178] = {.lex_state = 4},
  [179] = {.lex_state = 4},
  [180] = {.lex_state = 4},
  [181] = {.lex_state = 3},
  [182] = {.lex_state = 4},
  [183] = {.lex_state = 4},
  [184] = {.lex_state = 4},
  [185] = {.lex_state = 4},
  [186] = {.lex_state = 4},
  [187] = {.lex_state = 4},
  [188] = {.lex_state = 4},
  [189] = {.lex_state = 4},
  [190] = {.lex_state = 4},
  [191] = {.lex_state = 4},
  [192] = {.lex_state = 5},
  [193] = {.lex_state = 5},
  [194] = {.lex_state = 5},
  [195] = {.lex_state = 5},
  [196] = {.lex_state = 5},
  [197] = {.lex_state = 4},
  [198] = {.lex_state = 5},
  [199] = {.lex_state = 5},
  [200] = {.lex_state = 30},
  [201] = {.lex_state = 5},
  [202] = {.lex_state = 5},
  [203] = {.lex_state = 30},
  [204] = {.lex_state = 0, .external_lex_state = 11},
  [205] = {.lex_state = 0, .external_lex_state = 11},
  [206] = {.lex_state = 0},
  [207] = {.lex_state = 0},
  [208] = {.lex_state = 0, .external_lex_state = 11},
  [209] = {.lex_state = 0},
  [210] = {.lex_state = 0},
  [211] = {.lex_state = 0},
  [212] = {.lex_state = 0},
  [213] = {.lex_state = 0},
  [214] = {.lex_state = 0},
  [215] = {.lex_state = 0},
  [216] = {.lex_state = 0},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 0},
  [219] = {.lex_state = 0},
  [220] = {.lex_state = 0, .external_lex_state = 11},
  [221] = {.lex_state = 0},
  [222] = {.lex_state = 0},
  [223] = {.lex_state = 0},
  [224] = {.lex_state = 0},
  [225] = {.lex_state = 8},
  [226] = {.lex_state = 8},
  [227] = {.lex_state = 0, .external_lex_state = 11},
  [228] = {.lex_state = 0, .external_lex_state = 2},
  [229] = {.lex_state = 0, .external_lex_state = 12},
  [230] = {.lex_state = 9},
  [231] = {.lex_state = 9},
  [232] = {.lex_state = 0, .external_lex_state = 13},
  [233] = {.lex_state = 0, .external_lex_state = 13},
  [234] = {.lex_state = 8},
  [235] = {.lex_state = 0, .external_lex_state = 2},
  [236] = {.lex_state = 6},
  [237] = {.lex_state = 0},
  [238] = {.lex_state = 0, .external_lex_state = 12},
  [239] = {.lex_state = 0, .external_lex_state = 12},
  [240] = {.lex_state = 0, .external_lex_state = 12},
  [241] = {.lex_state = 6},
  [242] = {.lex_state = 6},
  [243] = {.lex_state = 0, .external_lex_state = 3},
  [244] = {.lex_state = 6},
  [245] = {.lex_state = 0, .external_lex_state = 12},
  [246] = {.lex_state = 4},
  [247] = {.lex_state = 0},
  [248] = {.lex_state = 0},
  [249] = {.lex_state = 0},
  [250] = {.lex_state = 0},
  [251] = {.lex_state = 0, .external_lex_state = 14},
  [252] = {.lex_state = 0, .external_lex_state = 11},
  [253] = {.lex_state = 0, .external_lex_state = 14},
  [254] = {.lex_state = 0, .external_lex_state = 11},
  [255] = {.lex_state = 0, .external_lex_state = 15},
  [256] = {.lex_state = 0, .external_lex_state = 16},
  [257] = {.lex_state = 0},
  [258] = {.lex_state = 4},
  [259] = {.lex_state = 0, .external_lex_state = 17},
  [260] = {.lex_state = 0, .external_lex_state = 18},
  [261] = {.lex_state = 0},
  [262] = {.lex_state = 4},
  [263] = {.lex_state = 4},
  [264] = {.lex_state = 30},
  [265] = {.lex_state = 30},
  [266] = {.lex_state = 0},
  [267] = {.lex_state = 4},
  [268] = {.lex_state = 4},
  [269] = {.lex_state = 0},
  [270] = {.lex_state = 0, .external_lex_state = 15},
  [271] = {.lex_state = 0},
  [272] = {.lex_state = 0, .external_lex_state = 11},
  [273] = {.lex_state = 4},
  [274] = {.lex_state = 0, .external_lex_state = 15},
  [275] = {.lex_state = 0, .external_lex_state = 11},
  [276] = {.lex_state = 0, .external_lex_state = 11},
  [277] = {.lex_state = 4},
  [278] = {.lex_state = 0, .external_lex_state = 4},
  [279] = {.lex_state = 4},
  [280] = {.lex_state = 0, .external_lex_state = 17},
  [281] = {.lex_state = 0, .external_lex_state = 16},
  [282] = {.lex_state = 0, .external_lex_state = 18},
  [283] = {.lex_state = 0, .external_lex_state = 15},
  [284] = {.lex_state = 0, .external_lex_state = 16},
  [285] = {.lex_state = 0, .external_lex_state = 18},
  [286] = {.lex_state = 0, .external_lex_state = 16},
  [287] = {.lex_state = 0, .external_lex_state = 18},
  [288] = {.lex_state = 4},
  [289] = {.lex_state = 4},
  [290] = {.lex_state = 4},
  [291] = {.lex_state = 0, .external_lex_state = 19},
  [292] = {.lex_state = 0, .external_lex_state = 20},
  [293] = {.lex_state = 4},
  [294] = {.lex_state = 4},
  [295] = {.lex_state = 4},
  [296] = {.lex_state = 4},
  [297] = {.lex_state = 4},
  [298] = {.lex_state = 15},
  [299] = {.lex_state = 4},
  [300] = {.lex_state = 0, .external_lex_state = 12},
  [301] = {.lex_state = 4},
  [302] = {.lex_state = 4},
  [303] = {.lex_state = 0, .external_lex_state = 12},
  [304] = {.lex_state = 0, .external_lex_state = 19},
  [305] = {.lex_state = 0, .external_lex_state = 12},
  [306] = {.lex_state = 4},
  [307] = {.lex_state = 4},
  [308] = {.lex_state = 0, .external_lex_state = 12},
  [309] = {.lex_state = 4},
  [310] = {.lex_state = 15},
  [311] = {.lex_state = 4},
  [312] = {.lex_state = 4},
  [313] = {.lex_state = 0, .external_lex_state = 19},
  [314] = {.lex_state = 0, .external_lex_state = 19},
  [315] = {.lex_state = 4},
  [316] = {.lex_state = 0, .external_lex_state = 20},
  [317] = {.lex_state = 0, .external_lex_state = 12},
  [318] = {.lex_state = 0, .external_lex_state = 5},
  [319] = {.lex_state = 0, .external_lex_state = 6},
  [320] = {.lex_state = 0},
  [321] = {.lex_state = 9},
  [322] = {.lex_state = 0, .external_lex_state = 21},
  [323] = {.lex_state = 0},
  [324] = {.lex_state = 9},
  [325] = {.lex_state = 0},
  [326] = {.lex_state = 11},
  [327] = {.lex_state = 0},
  [328] = {.lex_state = 0},
  [329] = {.lex_state = 0},
  [330] = {.lex_state = 0},
  [331] = {.lex_state = 11},
  [332] = {.lex_state = 0},
  [333] = {.lex_state = 0},
  [334] = {.lex_state = 0, .external_lex_state = 2},
  [335] = {.lex_state = 0},
  [336] = {.lex_state = 0, .external_lex_state = 2},
  [337] = {.lex_state = 0, .external_lex_state = 2},
  [338] = {.lex_state = 0},
  [339] = {.lex_state = 11},
  [340] = {.lex_state = 0},
  [341] = {.lex_state = 0},
  [342] = {.lex_state = 11},
  [343] = {.lex_state = 0},
  [344] = {.lex_state = 0, .external_lex_state = 21},
  [345] = {.lex_state = 0},
  [346] = {.lex_state = 0},
  [347] = {.lex_state = 0},
  [348] = {.lex_state = 0, .external_lex_state = 2},
  [349] = {.lex_state = 0},
  [350] = {.lex_state = 0},
  [351] = {.lex_state = 0, .external_lex_state = 17},
  [352] = {.lex_state = 0},
  [353] = {.lex_state = 0},
  [354] = {.lex_state = 30},
  [355] = {.lex_state = 0},
  [356] = {.lex_state = 0},
  [357] = {.lex_state = 24},
  [358] = {.lex_state = 0},
  [359] = {.lex_state = 0},
  [360] = {.lex_state = 0},
  [361] = {.lex_state = 0},
  [362] = {.lex_state = 0},
  [363] = {.lex_state = 0},
  [364] = {.lex_state = 0},
  [365] = {.lex_state = 0, .external_lex_state = 18},
  [366] = {.lex_state = 0},
  [367] = {.lex_state = 0},
  [368] = {.lex_state = 28},
  [369] = {.lex_state = 30},
  [370] = {.lex_state = 0},
  [371] = {.lex_state = 0},
  [372] = {.lex_state = 0},
  [373] = {.lex_state = 0},
  [374] = {.lex_state = 0},
  [375] = {.lex_state = 22},
  [376] = {.lex_state = 0},
  [377] = {.lex_state = 0},
  [378] = {.lex_state = 0},
  [379] = {.lex_state = 0},
  [380] = {.lex_state = 0},
  [381] = {.lex_state = 0},
  [382] = {.lex_state = 0},
  [383] = {.lex_state = 0},
  [384] = {.lex_state = 0},
  [385] = {.lex_state = 0},
  [386] = {.lex_state = 0},
  [387] = {.lex_state = 0},
  [388] = {.lex_state = 0},
  [389] = {.lex_state = 0},
  [390] = {.lex_state = 0},
  [391] = {.lex_state = 0},
  [392] = {.lex_state = 0},
  [393] = {.lex_state = 30},
  [394] = {.lex_state = 0},
  [395] = {.lex_state = 0},
  [396] = {.lex_state = 0},
  [397] = {.lex_state = 0},
  [398] = {.lex_state = 0},
  [399] = {.lex_state = 26},
  [400] = {.lex_state = 0},
  [401] = {.lex_state = 0},
  [402] = {.lex_state = 0},
  [403] = {.lex_state = 0},
  [404] = {.lex_state = 30},
  [405] = {.lex_state = 0, .external_lex_state = 17},
  [406] = {.lex_state = 0},
  [407] = {.lex_state = 0},
  [408] = {.lex_state = 0},
  [409] = {.lex_state = 0},
  [410] = {.lex_state = 30},
  [411] = {.lex_state = 0},
  [412] = {.lex_state = 0},
  [413] = {.lex_state = 0, .external_lex_state = 16},
  [414] = {.lex_state = 0, .external_lex_state = 18},
  [415] = {.lex_state = 27},
  [416] = {.lex_state = 0},
  [417] = {.lex_state = 0},
  [418] = {.lex_state = 0},
  [419] = {.lex_state = 0},
  [420] = {.lex_state = 0},
  [421] = {.lex_state = 27},
  [422] = {.lex_state = 0},
  [423] = {.lex_state = 0},
  [424] = {.lex_state = 0},
  [425] = {.lex_state = 0},
  [426] = {.lex_state = 0},
  [427] = {.lex_state = 0},
  [428] = {.lex_state = 0},
  [429] = {.lex_state = 0, .external_lex_state = 16},
  [430] = {.lex_state = 0, .external_lex_state = 16},
  [431] = {.lex_state = 0, .external_lex_state = 18},
  [432] = {.lex_state = 0},
  [433] = {.lex_state = 0},
  [434] = {.lex_state = 0},
  [435] = {.lex_state = 0},
  [436] = {.lex_state = 27},
  [437] = {.lex_state = 0},
  [438] = {.lex_state = 0},
  [439] = {.lex_state = 0},
  [440] = {.lex_state = 0},
  [441] = {.lex_state = 0},
  [442] = {.lex_state = 0},
  [443] = {.lex_state = 0},
  [444] = {.lex_state = 0, .external_lex_state = 16},
  [445] = {.lex_state = 0, .external_lex_state = 18},
  [446] = {.lex_state = 0},
  [447] = {.lex_state = 0},
  [448] = {.lex_state = 0},
  [449] = {.lex_state = 0},
  [450] = {.lex_state = 0},
  [451] = {.lex_state = 0},
  [452] = {.lex_state = 0},
  [453] = {.lex_state = 0},
  [454] = {.lex_state = 0},
  [455] = {.lex_state = 0},
  [456] = {.lex_state = 0},
  [457] = {.lex_state = 0},
  [458] = {.lex_state = 22},
  [459] = {.lex_state = 22},
  [460] = {.lex_state = 0},
  [461] = {.lex_state = 0},
  [462] = {.lex_state = 24},
  [463] = {.lex_state = 24},
  [464] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym_mbox_from_line_token2] = ACTIONS(1),
    [aux_sym_content_type_header_token1] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [aux_sym_boundary_parameter_token1] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [aux_sym_header_parameter_token1] = ACTIONS(1),
    [aux_sym_transfer_encoding_header_token1] = ACTIONS(1),
    [aux_sym_address_header_token1] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [aux_sym_subject_header_token1] = ACTIONS(1),
    [aux_sym_date_header_token1] = ACTIONS(1),
    [aux_sym_message_id_header_token1] = ACTIONS(1),
    [anon_sym_EQ_QMARK] = ACTIONS(1),
    [aux_sym_encoded_word_token1] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [aux_sym_encoded_word_token2] = ACTIONS(1),
    [sym_quoted_string] = ACTIONS(1),
    [aux_sym__fws_token1] = ACTIONS(1),
    [sym__newline] = ACTIONS(1),
    [sym__media_type] = ACTIONS(1),
    [sym__boundary_value] = ACTIONS(1),
    [sym__transfer_encoding] = ACTIONS(1),
    [sym__header_body_separator] = ACTIONS(1),
    [sym__multipart_start] = ACTIONS(1),
    [sym_boundary_delimiter] = ACTIONS(1),
    [sym_boundary_end] = ACTIONS(1),
    [sym_preamble] = ACTIONS(1),
    [sym_epilogue] = ACTIONS(1),
    [sym_html_body] = ACTIONS(1),
    [sym_base64_body] = ACTIONS(1),
    [sym_quoted_printable_body] = ACTIONS(1),
    [sym_plain_body] = ACTIONS(1),
    [sym__mbox_from_marker] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(385),
    [sym_mbox_message] = STATE(235),
    [sym_message] = STATE(356),
    [sym_mbox_from_line] = STATE(18),
    [sym_header_section] = STATE(319),
    [sym_header] = STATE(10),
    [sym_content_type_header] = STATE(134),
    [sym_transfer_encoding_header] = STATE(134),
    [sym_address_header] = STATE(134),
    [sym_subject_header] = STATE(134),
    [sym_date_header] = STATE(134),
    [sym_message_id_header] = STATE(134),
    [sym_generic_header] = STATE(134),
    [sym_header_name] = STATE(400),
    [aux_sym_source_file_repeat1] = STATE(235),
    [aux_sym_header_section_repeat1] = STATE(10),
    [aux_sym_content_type_header_token1] = ACTIONS(3),
    [aux_sym_header_parameter_token1] = ACTIONS(5),
    [aux_sym_transfer_encoding_header_token1] = ACTIONS(7),
    [aux_sym_address_header_token1] = ACTIONS(9),
    [aux_sym_subject_header_token1] = ACTIONS(11),
    [aux_sym_date_header_token1] = ACTIONS(13),
    [aux_sym_message_id_header_token1] = ACTIONS(15),
    [sym__mbox_from_marker] = ACTIONS(17),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 13,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(21), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(23), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(25), 1,
      aux_sym_address_header_token1,
    ACTIONS(27), 1,
      aux_sym_subject_header_token1,
    ACTIONS(29), 1,
      aux_sym_date_header_token1,
    ACTIONS(31), 1,
      aux_sym_message_id_header_token1,
    ACTIONS(33), 1,
      sym__header_body_separator,
    STATE(243), 1,
      sym_header_section,
    STATE(441), 1,
      sym_header_name,
    STATE(4), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(19), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(30), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [50] = 13,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(35), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(37), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(39), 1,
      aux_sym_address_header_token1,
    ACTIONS(41), 1,
      aux_sym_subject_header_token1,
    ACTIONS(43), 1,
      aux_sym_date_header_token1,
    ACTIONS(45), 1,
      aux_sym_message_id_header_token1,
    ACTIONS(47), 1,
      sym__header_body_separator,
    STATE(278), 1,
      sym_header_section,
    STATE(427), 1,
      sym_header_name,
    STATE(7), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(19), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(57), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [99] = 11,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(21), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(23), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(25), 1,
      aux_sym_address_header_token1,
    ACTIONS(27), 1,
      aux_sym_subject_header_token1,
    ACTIONS(29), 1,
      aux_sym_date_header_token1,
    ACTIONS(31), 1,
      aux_sym_message_id_header_token1,
    STATE(441), 1,
      sym_header_name,
    STATE(5), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(49), 5,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(30), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [144] = 11,
    ACTIONS(53), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(56), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(59), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(62), 1,
      aux_sym_address_header_token1,
    ACTIONS(65), 1,
      aux_sym_subject_header_token1,
    ACTIONS(68), 1,
      aux_sym_date_header_token1,
    ACTIONS(71), 1,
      aux_sym_message_id_header_token1,
    STATE(441), 1,
      sym_header_name,
    STATE(5), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(51), 5,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(30), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [189] = 11,
    ACTIONS(56), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(74), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(77), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(80), 1,
      aux_sym_address_header_token1,
    ACTIONS(83), 1,
      aux_sym_subject_header_token1,
    ACTIONS(86), 1,
      aux_sym_date_header_token1,
    ACTIONS(89), 1,
      aux_sym_message_id_header_token1,
    STATE(427), 1,
      sym_header_name,
    STATE(6), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(51), 4,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(57), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [233] = 11,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(35), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(37), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(39), 1,
      aux_sym_address_header_token1,
    ACTIONS(41), 1,
      aux_sym_subject_header_token1,
    ACTIONS(43), 1,
      aux_sym_date_header_token1,
    ACTIONS(45), 1,
      aux_sym_message_id_header_token1,
    STATE(427), 1,
      sym_header_name,
    STATE(6), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(49), 4,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(57), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [277] = 11,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(92), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(94), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(96), 1,
      aux_sym_address_header_token1,
    ACTIONS(98), 1,
      aux_sym_subject_header_token1,
    ACTIONS(100), 1,
      aux_sym_date_header_token1,
    ACTIONS(102), 1,
      aux_sym_message_id_header_token1,
    STATE(464), 1,
      sym_header_name,
    STATE(9), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(49), 3,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(115), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [320] = 11,
    ACTIONS(56), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(104), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(107), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(110), 1,
      aux_sym_address_header_token1,
    ACTIONS(113), 1,
      aux_sym_subject_header_token1,
    ACTIONS(116), 1,
      aux_sym_date_header_token1,
    ACTIONS(119), 1,
      aux_sym_message_id_header_token1,
    STATE(464), 1,
      sym_header_name,
    STATE(9), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(51), 3,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(115), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [363] = 11,
    ACTIONS(3), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(7), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(9), 1,
      aux_sym_address_header_token1,
    ACTIONS(11), 1,
      aux_sym_subject_header_token1,
    ACTIONS(13), 1,
      aux_sym_date_header_token1,
    ACTIONS(15), 1,
      aux_sym_message_id_header_token1,
    STATE(400), 1,
      sym_header_name,
    ACTIONS(49), 2,
      sym__header_body_separator,
      ts_builtin_sym_end,
    STATE(12), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    STATE(134), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [405] = 14,
    ACTIONS(124), 1,
      anon_sym_EQ,
    ACTIONS(126), 1,
      sym__address_word,
    ACTIONS(128), 1,
      anon_sym_LT,
    ACTIONS(130), 1,
      sym_email_address,
    ACTIONS(132), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(134), 1,
      sym_quoted_string,
    ACTIONS(136), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(392), 1,
      sym_address_list,
    STATE(16), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(122), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [453] = 11,
    ACTIONS(56), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(138), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(141), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(144), 1,
      aux_sym_address_header_token1,
    ACTIONS(147), 1,
      aux_sym_subject_header_token1,
    ACTIONS(150), 1,
      aux_sym_date_header_token1,
    ACTIONS(153), 1,
      aux_sym_message_id_header_token1,
    STATE(400), 1,
      sym_header_name,
    ACTIONS(51), 2,
      sym__header_body_separator,
      ts_builtin_sym_end,
    STATE(12), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    STATE(134), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [495] = 14,
    ACTIONS(124), 1,
      anon_sym_EQ,
    ACTIONS(126), 1,
      sym__address_word,
    ACTIONS(128), 1,
      anon_sym_LT,
    ACTIONS(130), 1,
      sym_email_address,
    ACTIONS(132), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(134), 1,
      sym_quoted_string,
    ACTIONS(156), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(377), 1,
      sym_address_list,
    STATE(16), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(122), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [543] = 14,
    ACTIONS(124), 1,
      anon_sym_EQ,
    ACTIONS(126), 1,
      sym__address_word,
    ACTIONS(128), 1,
      anon_sym_LT,
    ACTIONS(130), 1,
      sym_email_address,
    ACTIONS(132), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(134), 1,
      sym_quoted_string,
    ACTIONS(158), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(371), 1,
      sym_address_list,
    STATE(16), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(122), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [591] = 14,
    ACTIONS(124), 1,
      anon_sym_EQ,
    ACTIONS(126), 1,
      sym__address_word,
    ACTIONS(128), 1,
      anon_sym_LT,
    ACTIONS(130), 1,
      sym_email_address,
    ACTIONS(132), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(134), 1,
      sym_quoted_string,
    ACTIONS(160), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(380), 1,
      sym_address_list,
    STATE(16), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(122), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [639] = 13,
    ACTIONS(124), 1,
      anon_sym_EQ,
    ACTIONS(126), 1,
      sym__address_word,
    ACTIONS(128), 1,
      anon_sym_LT,
    ACTIONS(130), 1,
      sym_email_address,
    ACTIONS(132), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(134), 1,
      sym_quoted_string,
    ACTIONS(164), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(17), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(162), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [684] = 13,
    ACTIONS(169), 1,
      anon_sym_EQ,
    ACTIONS(172), 1,
      sym__address_word,
    ACTIONS(175), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      sym_email_address,
    ACTIONS(181), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(184), 1,
      sym_quoted_string,
    ACTIONS(187), 1,
      sym__newline,
    STATE(59), 1,
      sym_angle_address,
    STATE(91), 1,
      sym_encoded_word,
    STATE(117), 1,
      sym__display_name_atom,
    STATE(237), 1,
      sym_display_name,
    STATE(17), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(166), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [729] = 11,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(92), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(94), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(96), 1,
      aux_sym_address_header_token1,
    ACTIONS(98), 1,
      aux_sym_subject_header_token1,
    ACTIONS(100), 1,
      aux_sym_date_header_token1,
    ACTIONS(102), 1,
      aux_sym_message_id_header_token1,
    STATE(318), 1,
      sym_header_section,
    STATE(464), 1,
      sym_header_name,
    STATE(8), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    STATE(115), 7,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [770] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(197), 1,
      sym__newline,
    STATE(386), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [798] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(199), 1,
      sym__newline,
    STATE(364), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [826] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(201), 1,
      sym__newline,
    STATE(397), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [854] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(203), 1,
      sym__newline,
    STATE(383), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [882] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(205), 1,
      sym__newline,
    STATE(398), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [910] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(207), 1,
      sym__newline,
    STATE(372), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [938] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(209), 1,
      sym__newline,
    STATE(378), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [966] = 7,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(193), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(211), 1,
      sym__newline,
    STATE(382), 1,
      sym_unstructured_value,
    ACTIONS(189), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(29), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [994] = 2,
    ACTIONS(215), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(213), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1011] = 6,
    ACTIONS(220), 1,
      anon_sym_LT,
    ACTIONS(223), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(226), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(229), 1,
      sym__newline,
    ACTIONS(217), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(28), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [1036] = 6,
    ACTIONS(191), 1,
      anon_sym_LT,
    ACTIONS(195), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(233), 1,
      aux_sym_unstructured_value_token1,
    ACTIONS(235), 1,
      sym__newline,
    ACTIONS(231), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
    STATE(28), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
  [1061] = 2,
    ACTIONS(239), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(237), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1078] = 2,
    ACTIONS(243), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(241), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1095] = 2,
    ACTIONS(247), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(245), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1112] = 2,
    ACTIONS(251), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(249), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1129] = 2,
    ACTIONS(255), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(253), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1146] = 2,
    ACTIONS(259), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(257), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1163] = 2,
    ACTIONS(263), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(261), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1180] = 2,
    ACTIONS(267), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(265), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1197] = 2,
    ACTIONS(271), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(269), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1214] = 2,
    ACTIONS(275), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(273), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1231] = 2,
    ACTIONS(279), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(277), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1248] = 2,
    ACTIONS(283), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(281), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1265] = 2,
    ACTIONS(287), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(285), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1282] = 2,
    ACTIONS(291), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(289), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1299] = 2,
    ACTIONS(295), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(293), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1316] = 2,
    ACTIONS(299), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(297), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1333] = 2,
    ACTIONS(303), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(301), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1350] = 2,
    ACTIONS(307), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(305), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1367] = 2,
    ACTIONS(311), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(309), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1384] = 2,
    ACTIONS(315), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(313), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1401] = 2,
    ACTIONS(319), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(317), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1418] = 2,
    ACTIONS(323), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(321), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1435] = 2,
    ACTIONS(327), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(325), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1452] = 2,
    ACTIONS(331), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(329), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1469] = 2,
    ACTIONS(335), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(333), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1486] = 2,
    ACTIONS(339), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(337), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1503] = 2,
    ACTIONS(215), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(213), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1519] = 2,
    ACTIONS(239), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(237), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1535] = 4,
    ACTIONS(346), 2,
      anon_sym_EQ,
      sym__newline,
    ACTIONS(348), 2,
      sym__address_word,
      anon_sym_EQ_QMARK,
    ACTIONS(344), 3,
      anon_sym_SEMI,
      anon_sym_COMMA,
      sym_email_address,
    ACTIONS(341), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1555] = 2,
    ACTIONS(353), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(351), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1571] = 2,
    ACTIONS(243), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(241), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1587] = 2,
    ACTIONS(247), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(245), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1603] = 2,
    ACTIONS(251), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(249), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1619] = 2,
    ACTIONS(255), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(253), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1635] = 2,
    ACTIONS(259), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(257), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1651] = 2,
    ACTIONS(263), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(261), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1667] = 2,
    ACTIONS(267), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(265), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1683] = 2,
    ACTIONS(271), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(269), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1699] = 2,
    ACTIONS(275), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(273), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1715] = 2,
    ACTIONS(279), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(277), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1731] = 2,
    ACTIONS(283), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(281), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1747] = 2,
    ACTIONS(287), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(285), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1763] = 2,
    ACTIONS(357), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(355), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1779] = 2,
    ACTIONS(295), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(293), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1795] = 2,
    ACTIONS(299), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(297), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1811] = 2,
    ACTIONS(303), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(301), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1827] = 2,
    ACTIONS(307), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(305), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1843] = 2,
    ACTIONS(311), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(309), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1859] = 2,
    ACTIONS(315), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(313), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1875] = 2,
    ACTIONS(319), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(317), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1891] = 2,
    ACTIONS(323), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(321), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1907] = 2,
    ACTIONS(327), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(325), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1923] = 2,
    ACTIONS(331), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(329), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1939] = 2,
    ACTIONS(335), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(333), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1955] = 2,
    ACTIONS(339), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(337), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1971] = 2,
    ACTIONS(361), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(359), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1987] = 2,
    ACTIONS(365), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(363), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2003] = 2,
    ACTIONS(346), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(344), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2019] = 5,
    ACTIONS(369), 1,
      sym__multipart_start,
    STATE(272), 1,
      sym_body,
    STATE(275), 1,
      sym_multipart_body,
    ACTIONS(367), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(371), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
  [2041] = 5,
    ACTIONS(369), 1,
      sym__multipart_start,
    STATE(275), 1,
      sym_multipart_body,
    STATE(276), 1,
      sym_body,
    ACTIONS(371), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(373), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [2063] = 2,
    ACTIONS(377), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(375), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2079] = 4,
    ACTIONS(384), 2,
      anon_sym_EQ,
      sym__newline,
    ACTIONS(386), 2,
      sym__address_word,
      anon_sym_EQ_QMARK,
    ACTIONS(382), 3,
      anon_sym_SEMI,
      anon_sym_COMMA,
      sym_email_address,
    ACTIONS(379), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2099] = 2,
    ACTIONS(391), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(389), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2115] = 2,
    ACTIONS(395), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(393), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [2131] = 2,
    ACTIONS(291), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(289), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2147] = 2,
    ACTIONS(327), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(325), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2162] = 2,
    ACTIONS(335), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(333), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2177] = 2,
    ACTIONS(267), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(265), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2192] = 2,
    ACTIONS(271), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(269), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2207] = 2,
    ACTIONS(275), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(273), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2222] = 2,
    ACTIONS(279), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(277), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2237] = 2,
    ACTIONS(283), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(281), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2252] = 2,
    ACTIONS(287), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(285), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2267] = 2,
    ACTIONS(243), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(241), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2282] = 2,
    ACTIONS(291), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(289), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2297] = 2,
    ACTIONS(295), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(293), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2312] = 2,
    ACTIONS(299), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(297), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2327] = 2,
    ACTIONS(303), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(301), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2342] = 2,
    ACTIONS(307), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(305), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2357] = 6,
    ACTIONS(402), 1,
      anon_sym_LT,
    ACTIONS(404), 1,
      anon_sym_EQ_QMARK,
    STATE(234), 1,
      sym__fws,
    ACTIONS(397), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(400), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(123), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [2380] = 2,
    ACTIONS(215), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(213), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2395] = 2,
    ACTIONS(339), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(337), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2410] = 2,
    ACTIONS(311), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(309), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2425] = 2,
    ACTIONS(315), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(313), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2440] = 2,
    ACTIONS(319), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(317), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2455] = 2,
    ACTIONS(239), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(237), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2470] = 2,
    ACTIONS(323), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(321), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2485] = 6,
    ACTIONS(404), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(411), 1,
      anon_sym_LT,
    STATE(234), 1,
      sym__fws,
    ACTIONS(406), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(409), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(109), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [2508] = 2,
    ACTIONS(247), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(245), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2523] = 2,
    ACTIONS(331), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(329), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2538] = 2,
    ACTIONS(251), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(249), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2553] = 2,
    ACTIONS(255), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(253), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2568] = 2,
    ACTIONS(259), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(257), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2583] = 6,
    ACTIONS(419), 1,
      anon_sym_LT,
    ACTIONS(421), 1,
      anon_sym_EQ_QMARK,
    STATE(234), 1,
      sym__fws,
    ACTIONS(413), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(416), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(123), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [2606] = 5,
    ACTIONS(424), 1,
      sym__multipart_start,
    STATE(305), 1,
      sym_multipart_body,
    STATE(308), 1,
      sym_body,
    ACTIONS(367), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    ACTIONS(426), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
  [2627] = 5,
    ACTIONS(424), 1,
      sym__multipart_start,
    STATE(303), 1,
      sym_body,
    STATE(305), 1,
      sym_multipart_body,
    ACTIONS(373), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    ACTIONS(426), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
  [2648] = 2,
    ACTIONS(263), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(261), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2663] = 2,
    ACTIONS(247), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(245), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2677] = 2,
    ACTIONS(335), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(333), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2691] = 2,
    ACTIONS(339), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(337), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2705] = 2,
    ACTIONS(263), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(261), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2719] = 2,
    ACTIONS(267), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(265), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2733] = 2,
    ACTIONS(243), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(241), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2747] = 2,
    ACTIONS(271), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(269), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2761] = 2,
    ACTIONS(239), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(237), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2775] = 2,
    ACTIONS(275), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(273), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2789] = 2,
    ACTIONS(279), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(277), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2803] = 2,
    ACTIONS(283), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(281), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2817] = 2,
    ACTIONS(287), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(285), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2831] = 2,
    ACTIONS(291), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(289), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2845] = 2,
    ACTIONS(295), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(293), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2859] = 2,
    ACTIONS(299), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(297), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2873] = 2,
    ACTIONS(303), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(301), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2887] = 2,
    ACTIONS(307), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(305), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2901] = 2,
    ACTIONS(251), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(249), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2915] = 2,
    ACTIONS(255), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(253), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2929] = 2,
    ACTIONS(215), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(213), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2943] = 5,
    ACTIONS(430), 1,
      sym__multipart_start,
    STATE(334), 1,
      sym_multipart_body,
    STATE(348), 1,
      sym_body,
    ACTIONS(428), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(432), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
  [2963] = 2,
    ACTIONS(311), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(309), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2977] = 2,
    ACTIONS(315), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(313), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2991] = 2,
    ACTIONS(319), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(317), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3005] = 2,
    ACTIONS(259), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(257), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3019] = 2,
    ACTIONS(323), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(321), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3033] = 2,
    ACTIONS(327), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(325), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3047] = 2,
    ACTIONS(331), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(329), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3061] = 7,
    ACTIONS(434), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(442), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3084] = 5,
    ACTIONS(444), 1,
      ts_builtin_sym_end,
    ACTIONS(446), 1,
      sym__multipart_start,
    STATE(381), 1,
      sym_multipart_body,
    STATE(384), 1,
      sym_body,
    ACTIONS(448), 4,
      sym_html_body,
      sym_base64_body,
      sym_quoted_printable_body,
      sym_plain_body,
  [3103] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(450), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(452), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3126] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(454), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(458), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3149] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(460), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(462), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3172] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(464), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(466), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3195] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(468), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(470), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3218] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(468), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(470), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3241] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(472), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(474), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3264] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(476), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(478), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3287] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(480), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(482), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3310] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(480), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(482), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3333] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(484), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(486), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3356] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(460), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(462), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3379] = 2,
    ACTIONS(361), 3,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(359), 5,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [3392] = 2,
    ACTIONS(357), 3,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(355), 5,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [3405] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(488), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(490), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3428] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(492), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(494), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3451] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(492), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(494), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3474] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(496), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(498), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3497] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(500), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(502), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3520] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(504), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(506), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3543] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(504), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(506), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3566] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(508), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(510), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3589] = 7,
    ACTIONS(434), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(442), 1,
      sym__newline,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3612] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(512), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(514), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3635] = 2,
    ACTIONS(391), 3,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(389), 5,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [3648] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(516), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(518), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3671] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(520), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(522), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3694] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(520), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(522), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3717] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(524), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(526), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3740] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(528), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(530), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3763] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(532), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(534), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3786] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(532), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(534), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3809] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(440), 1,
      aux_sym__fws_token1,
    ACTIONS(536), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(538), 1,
      sym__newline,
    STATE(268), 1,
      sym__fws,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3832] = 7,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(456), 1,
      aux_sym__fws_token1,
    ACTIONS(540), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(542), 1,
      sym__newline,
    STATE(267), 1,
      sym__fws,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3855] = 5,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    STATE(268), 1,
      sym__fws,
    ACTIONS(440), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3873] = 3,
    ACTIONS(546), 1,
      sym__newline,
    STATE(196), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(544), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3887] = 3,
    ACTIONS(550), 1,
      sym__newline,
    STATE(192), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(548), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3901] = 3,
    ACTIONS(554), 1,
      sym__newline,
    STATE(195), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(552), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3915] = 3,
    ACTIONS(556), 1,
      sym__newline,
    STATE(196), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(544), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3929] = 3,
    ACTIONS(561), 1,
      sym__newline,
    STATE(196), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(558), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3943] = 5,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    STATE(267), 1,
      sym__fws,
    ACTIONS(456), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    STATE(266), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [3961] = 3,
    ACTIONS(565), 1,
      sym__newline,
    STATE(199), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(563), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3975] = 3,
    ACTIONS(567), 1,
      sym__newline,
    STATE(196), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(544), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [3989] = 2,
    ACTIONS(571), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(569), 6,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4001] = 3,
    ACTIONS(575), 1,
      sym__newline,
    STATE(202), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(573), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [4015] = 3,
    ACTIONS(577), 1,
      sym__newline,
    STATE(196), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(544), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [4029] = 2,
    ACTIONS(581), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(579), 6,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4041] = 3,
    ACTIONS(585), 1,
      sym_boundary_delimiter,
    STATE(204), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
    ACTIONS(583), 3,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4054] = 4,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(592), 1,
      sym_boundary_end,
    ACTIONS(588), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(204), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4069] = 6,
    ACTIONS(496), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(498), 1,
      sym__newline,
    ACTIONS(594), 1,
      anon_sym_SEMI,
    ACTIONS(596), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(435), 1,
      sym__fws,
  [4088] = 6,
    ACTIONS(454), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(458), 1,
      sym__newline,
    ACTIONS(598), 1,
      anon_sym_SEMI,
    ACTIONS(600), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(367), 1,
      sym__fws,
  [4107] = 4,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(604), 1,
      sym_boundary_end,
    ACTIONS(602), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(204), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4122] = 6,
    ACTIONS(606), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(608), 1,
      anon_sym_SEMI,
    ACTIONS(610), 1,
      aux_sym__fws_token1,
    ACTIONS(612), 1,
      sym__newline,
    STATE(212), 1,
      aux_sym_content_type_header_repeat1,
    STATE(416), 1,
      sym__fws,
  [4141] = 5,
    ACTIONS(617), 1,
      anon_sym_SEMI,
    ACTIONS(620), 1,
      sym__newline,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(402), 1,
      sym__fws,
    ACTIONS(614), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4158] = 6,
    ACTIONS(540), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(542), 1,
      sym__newline,
    ACTIONS(622), 1,
      anon_sym_SEMI,
    ACTIONS(624), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(433), 1,
      sym__fws,
  [4177] = 6,
    ACTIONS(464), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(466), 1,
      sym__newline,
    ACTIONS(626), 1,
      anon_sym_SEMI,
    ACTIONS(628), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(418), 1,
      sym__fws,
  [4196] = 6,
    ACTIONS(630), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(632), 1,
      anon_sym_SEMI,
    ACTIONS(634), 1,
      aux_sym__fws_token1,
    ACTIONS(636), 1,
      sym__newline,
    STATE(206), 1,
      aux_sym_content_type_header_repeat1,
    STATE(434), 1,
      sym__fws,
  [4215] = 6,
    ACTIONS(638), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(640), 1,
      anon_sym_SEMI,
    ACTIONS(642), 1,
      aux_sym__fws_token1,
    ACTIONS(644), 1,
      sym__newline,
    STATE(222), 1,
      aux_sym_content_type_header_repeat1,
    STATE(419), 1,
      sym__fws,
  [4234] = 6,
    ACTIONS(646), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(648), 1,
      anon_sym_SEMI,
    ACTIONS(650), 1,
      aux_sym__fws_token1,
    ACTIONS(652), 1,
      sym__newline,
    STATE(218), 1,
      aux_sym_content_type_header_repeat1,
    STATE(446), 1,
      sym__fws,
  [4253] = 6,
    ACTIONS(654), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(656), 1,
      anon_sym_SEMI,
    ACTIONS(658), 1,
      aux_sym__fws_token1,
    ACTIONS(660), 1,
      sym__newline,
    STATE(207), 1,
      aux_sym_content_type_header_repeat1,
    STATE(417), 1,
      sym__fws,
  [4272] = 6,
    ACTIONS(488), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(490), 1,
      sym__newline,
    ACTIONS(662), 1,
      anon_sym_SEMI,
    ACTIONS(664), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(395), 1,
      sym__fws,
  [4291] = 6,
    ACTIONS(516), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(518), 1,
      sym__newline,
    ACTIONS(666), 1,
      anon_sym_SEMI,
    ACTIONS(668), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(447), 1,
      sym__fws,
  [4310] = 6,
    ACTIONS(670), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(672), 1,
      anon_sym_SEMI,
    ACTIONS(674), 1,
      aux_sym__fws_token1,
    ACTIONS(676), 1,
      sym__newline,
    STATE(223), 1,
      aux_sym_content_type_header_repeat1,
    STATE(448), 1,
      sym__fws,
  [4329] = 4,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(678), 1,
      sym_boundary_end,
    ACTIONS(602), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(204), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4344] = 6,
    ACTIONS(680), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(682), 1,
      anon_sym_SEMI,
    ACTIONS(684), 1,
      aux_sym__fws_token1,
    ACTIONS(686), 1,
      sym__newline,
    STATE(217), 1,
      aux_sym_content_type_header_repeat1,
    STATE(355), 1,
      sym__fws,
  [4363] = 6,
    ACTIONS(472), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(474), 1,
      sym__newline,
    ACTIONS(688), 1,
      anon_sym_SEMI,
    ACTIONS(690), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(420), 1,
      sym__fws,
  [4382] = 6,
    ACTIONS(524), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(526), 1,
      sym__newline,
    ACTIONS(692), 1,
      anon_sym_SEMI,
    ACTIONS(694), 1,
      aux_sym__fws_token1,
    STATE(210), 1,
      aux_sym_content_type_header_repeat1,
    STATE(449), 1,
      sym__fws,
  [4401] = 6,
    ACTIONS(696), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(698), 1,
      anon_sym_SEMI,
    ACTIONS(700), 1,
      aux_sym__fws_token1,
    ACTIONS(702), 1,
      sym__newline,
    STATE(211), 1,
      aux_sym_content_type_header_repeat1,
    STATE(432), 1,
      sym__fws,
  [4420] = 1,
    ACTIONS(355), 6,
      aux_sym_mbox_from_line_token2,
      sym__address_word,
      anon_sym_LT,
      anon_sym_EQ_QMARK,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4429] = 1,
    ACTIONS(419), 6,
      aux_sym_mbox_from_line_token2,
      sym__address_word,
      anon_sym_LT,
      anon_sym_EQ_QMARK,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4438] = 4,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(704), 1,
      sym_boundary_end,
    ACTIONS(588), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(204), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4453] = 4,
    ACTIONS(706), 1,
      ts_builtin_sym_end,
    ACTIONS(708), 1,
      sym__mbox_from_marker,
    STATE(18), 1,
      sym_mbox_from_line,
    STATE(228), 2,
      sym_mbox_message,
      aux_sym_source_file_repeat1,
  [4467] = 3,
    ACTIONS(711), 1,
      sym_boundary_delimiter,
    ACTIONS(583), 2,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(229), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4479] = 3,
    STATE(324), 1,
      sym__fws,
    ACTIONS(714), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(716), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [4491] = 3,
    STATE(321), 1,
      sym__fws,
    ACTIONS(718), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(720), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [4503] = 2,
    ACTIONS(722), 1,
      sym_epilogue,
    ACTIONS(588), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4513] = 2,
    ACTIONS(726), 1,
      sym_epilogue,
    ACTIONS(724), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4523] = 3,
    ACTIONS(404), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(728), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(226), 2,
      sym__display_name_atom,
      sym_encoded_word,
  [4535] = 4,
    ACTIONS(17), 1,
      sym__mbox_from_marker,
    ACTIONS(730), 1,
      ts_builtin_sym_end,
    STATE(18), 1,
      sym_mbox_from_line,
    STATE(228), 2,
      sym_mbox_message,
      aux_sym_source_file_repeat1,
  [4549] = 5,
    ACTIONS(732), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(734), 1,
      aux_sym_date_header_token2,
    ACTIONS(736), 1,
      aux_sym__fws_token1,
    ACTIONS(738), 1,
      sym__newline,
    STATE(342), 1,
      sym__fws,
  [4565] = 4,
    ACTIONS(128), 1,
      anon_sym_LT,
    STATE(86), 1,
      sym_angle_address,
    STATE(323), 1,
      sym__fws,
    ACTIONS(740), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4579] = 4,
    ACTIONS(602), 1,
      ts_builtin_sym_end,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(744), 1,
      sym_boundary_end,
    STATE(229), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4593] = 4,
    ACTIONS(602), 1,
      ts_builtin_sym_end,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(746), 1,
      sym_boundary_end,
    STATE(229), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4607] = 4,
    ACTIONS(588), 1,
      ts_builtin_sym_end,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(748), 1,
      sym_boundary_end,
    STATE(229), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4621] = 5,
    ACTIONS(750), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(752), 1,
      aux_sym_date_header_token2,
    ACTIONS(754), 1,
      aux_sym__fws_token1,
    ACTIONS(756), 1,
      sym__newline,
    STATE(326), 1,
      sym__fws,
  [4637] = 5,
    ACTIONS(758), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(760), 1,
      aux_sym_date_header_token2,
    ACTIONS(762), 1,
      aux_sym__fws_token1,
    ACTIONS(764), 1,
      sym__newline,
    STATE(331), 1,
      sym__fws,
  [4653] = 2,
    ACTIONS(766), 1,
      sym__header_body_separator,
    ACTIONS(367), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4663] = 5,
    ACTIONS(768), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(770), 1,
      aux_sym_date_header_token2,
    ACTIONS(772), 1,
      aux_sym__fws_token1,
    ACTIONS(774), 1,
      sym__newline,
    STATE(339), 1,
      sym__fws,
  [4679] = 4,
    ACTIONS(588), 1,
      ts_builtin_sym_end,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(776), 1,
      sym_boundary_end,
    STATE(229), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4693] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(782), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [4704] = 2,
    ACTIONS(786), 1,
      sym__newline,
    ACTIONS(784), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4713] = 2,
    ACTIONS(790), 1,
      sym__newline,
    ACTIONS(788), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4722] = 2,
    ACTIONS(794), 1,
      sym__newline,
    ACTIONS(792), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4731] = 2,
    ACTIONS(798), 1,
      sym__newline,
    ACTIONS(796), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4740] = 2,
    ACTIONS(800), 1,
      sym_epilogue,
    ACTIONS(588), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [4749] = 1,
    ACTIONS(724), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4756] = 2,
    ACTIONS(802), 1,
      sym_epilogue,
    ACTIONS(724), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [4765] = 1,
    ACTIONS(804), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4772] = 3,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(806), 1,
      sym_preamble,
    STATE(220), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4783] = 3,
    ACTIONS(810), 1,
      sym__media_type,
    STATE(429), 1,
      sym__fws,
    ACTIONS(808), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4794] = 2,
    ACTIONS(814), 1,
      sym__newline,
    ACTIONS(812), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4803] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(816), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [4814] = 3,
    ACTIONS(820), 1,
      sym__boundary_value,
    STATE(405), 1,
      sym__fws,
    ACTIONS(818), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4825] = 3,
    ACTIONS(824), 1,
      sym__transfer_encoding,
    STATE(365), 1,
      sym__fws,
    ACTIONS(822), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4836] = 2,
    ACTIONS(828), 1,
      sym__newline,
    ACTIONS(826), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4845] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(830), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [4856] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(832), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [4867] = 3,
    ACTIONS(836), 1,
      anon_sym_EQ,
    STATE(354), 1,
      sym__fws,
    ACTIONS(834), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4878] = 3,
    ACTIONS(840), 1,
      anon_sym_EQ,
    STATE(410), 1,
      sym__fws,
    ACTIONS(838), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [4889] = 2,
    ACTIONS(620), 1,
      sym__newline,
    ACTIONS(842), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4898] = 3,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    STATE(271), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [4909] = 3,
    ACTIONS(436), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(438), 1,
      aux_sym_header_parameter_token1,
    STATE(269), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [4920] = 2,
    ACTIONS(846), 1,
      sym__newline,
    ACTIONS(844), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4929] = 3,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    ACTIONS(848), 1,
      sym_preamble,
    STATE(208), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4940] = 2,
    ACTIONS(852), 1,
      sym__newline,
    ACTIONS(850), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [4949] = 1,
    ACTIONS(373), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4956] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(854), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [4967] = 3,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(856), 1,
      sym_preamble,
    STATE(239), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [4978] = 1,
    ACTIONS(858), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4985] = 1,
    ACTIONS(860), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4992] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(862), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [5003] = 2,
    ACTIONS(864), 1,
      sym__header_body_separator,
    ACTIONS(367), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5012] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(866), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [5023] = 3,
    ACTIONS(870), 1,
      sym__boundary_value,
    STATE(351), 1,
      sym__fws,
    ACTIONS(868), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5034] = 3,
    ACTIONS(874), 1,
      sym__media_type,
    STATE(413), 1,
      sym__fws,
    ACTIONS(872), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5045] = 3,
    ACTIONS(878), 1,
      sym__transfer_encoding,
    STATE(414), 1,
      sym__fws,
    ACTIONS(876), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5056] = 3,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    ACTIONS(880), 1,
      sym_preamble,
    STATE(238), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [5067] = 3,
    ACTIONS(884), 1,
      sym__media_type,
    STATE(430), 1,
      sym__fws,
    ACTIONS(882), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5078] = 3,
    ACTIONS(888), 1,
      sym__transfer_encoding,
    STATE(431), 1,
      sym__fws,
    ACTIONS(886), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5089] = 3,
    ACTIONS(892), 1,
      sym__media_type,
    STATE(444), 1,
      sym__fws,
    ACTIONS(890), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5100] = 3,
    ACTIONS(896), 1,
      sym__transfer_encoding,
    STATE(445), 1,
      sym__fws,
    ACTIONS(894), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [5111] = 3,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(898), 1,
      sym__newline,
    ACTIONS(778), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [5122] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(900), 1,
      sym__newline,
  [5132] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(902), 1,
      sym__newline,
  [5142] = 2,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    STATE(227), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [5150] = 2,
    ACTIONS(904), 1,
      sym_epilogue,
    ACTIONS(724), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5158] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(906), 1,
      sym__newline,
  [5168] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(908), 1,
      sym__newline,
  [5178] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(910), 1,
      sym__newline,
  [5188] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(912), 1,
      sym__newline,
  [5198] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(914), 1,
      sym__newline,
  [5208] = 3,
    ACTIONS(916), 1,
      aux_sym_angle_address_token1,
    ACTIONS(918), 1,
      anon_sym_GT,
    ACTIONS(920), 1,
      sym_email_address,
  [5218] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(922), 1,
      sym__newline,
  [5228] = 1,
    ACTIONS(724), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5234] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(924), 1,
      sym__newline,
  [5244] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(926), 1,
      sym__newline,
  [5254] = 1,
    ACTIONS(860), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5260] = 2,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    STATE(245), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [5268] = 1,
    ACTIONS(858), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5274] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(928), 1,
      sym__newline,
  [5284] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(930), 1,
      sym__newline,
  [5294] = 1,
    ACTIONS(373), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5300] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(932), 1,
      sym__newline,
  [5310] = 3,
    ACTIONS(934), 1,
      aux_sym_angle_address_token1,
    ACTIONS(936), 1,
      anon_sym_GT,
    ACTIONS(938), 1,
      sym_email_address,
  [5320] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(940), 1,
      sym__newline,
  [5330] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(942), 1,
      sym__newline,
  [5340] = 2,
    ACTIONS(742), 1,
      sym_boundary_delimiter,
    STATE(240), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [5348] = 2,
    ACTIONS(590), 1,
      sym_boundary_delimiter,
    STATE(205), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [5356] = 3,
    ACTIONS(778), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(780), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(944), 1,
      sym__newline,
  [5366] = 2,
    ACTIONS(946), 1,
      sym_epilogue,
    ACTIONS(588), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5374] = 1,
    ACTIONS(804), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [5380] = 2,
    ACTIONS(950), 1,
      sym__header_body_separator,
    ACTIONS(948), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5388] = 2,
    ACTIONS(952), 1,
      ts_builtin_sym_end,
    ACTIONS(954), 1,
      sym__header_body_separator,
  [5395] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(956), 1,
      sym__newline,
  [5402] = 1,
    ACTIONS(958), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [5407] = 2,
    ACTIONS(724), 1,
      ts_builtin_sym_end,
    ACTIONS(960), 1,
      sym_epilogue,
  [5414] = 2,
    ACTIONS(128), 1,
      anon_sym_LT,
    STATE(93), 1,
      sym_angle_address,
  [5421] = 1,
    ACTIONS(720), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [5426] = 2,
    ACTIONS(962), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(964), 1,
      sym__newline,
  [5433] = 2,
    ACTIONS(966), 1,
      aux_sym_date_header_token2,
    ACTIONS(968), 1,
      sym__newline,
  [5440] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(970), 1,
      sym__newline,
  [5447] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(972), 1,
      sym__newline,
  [5454] = 2,
    ACTIONS(974), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(976), 1,
      sym__newline,
  [5461] = 2,
    ACTIONS(978), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(980), 1,
      sym__newline,
  [5468] = 2,
    ACTIONS(982), 1,
      aux_sym_date_header_token2,
    ACTIONS(984), 1,
      sym__newline,
  [5475] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(986), 1,
      sym__newline,
  [5482] = 2,
    ACTIONS(988), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(990), 1,
      sym__newline,
  [5489] = 1,
    ACTIONS(858), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5494] = 2,
    ACTIONS(992), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(994), 1,
      sym__newline,
  [5501] = 1,
    ACTIONS(724), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5506] = 1,
    ACTIONS(804), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5511] = 2,
    ACTIONS(996), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(998), 1,
      sym__newline,
  [5518] = 2,
    ACTIONS(1000), 1,
      aux_sym_date_header_token2,
    ACTIONS(1002), 1,
      sym__newline,
  [5525] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(1004), 1,
      sym__newline,
  [5532] = 2,
    ACTIONS(1006), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1008), 1,
      sym__newline,
  [5539] = 2,
    ACTIONS(1010), 1,
      aux_sym_date_header_token2,
    ACTIONS(1012), 1,
      sym__newline,
  [5546] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(1014), 1,
      sym__newline,
  [5553] = 2,
    ACTIONS(588), 1,
      ts_builtin_sym_end,
    ACTIONS(1016), 1,
      sym_epilogue,
  [5560] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(1018), 1,
      sym__newline,
  [5567] = 2,
    ACTIONS(1020), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1022), 1,
      sym__newline,
  [5574] = 2,
    ACTIONS(778), 1,
      anon_sym_SEMI,
    ACTIONS(1024), 1,
      sym__newline,
  [5581] = 1,
    ACTIONS(1026), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5586] = 2,
    ACTIONS(1028), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1030), 1,
      sym__newline,
  [5593] = 1,
    ACTIONS(1032), 1,
      anon_sym_GT,
  [5597] = 1,
    ACTIONS(820), 1,
      sym__boundary_value,
  [5601] = 1,
    ACTIONS(1034), 1,
      sym__newline,
  [5605] = 1,
    ACTIONS(1036), 1,
      sym__newline,
  [5609] = 1,
    ACTIONS(1038), 1,
      anon_sym_EQ,
  [5613] = 1,
    ACTIONS(1040), 1,
      anon_sym_SEMI,
  [5617] = 1,
    ACTIONS(730), 1,
      ts_builtin_sym_end,
  [5621] = 1,
    ACTIONS(1042), 1,
      aux_sym_encoded_word_token1,
  [5625] = 1,
    ACTIONS(1044), 1,
      anon_sym_COLON,
  [5629] = 1,
    ACTIONS(1046), 1,
      sym__newline,
  [5633] = 1,
    ACTIONS(1048), 1,
      anon_sym_COLON,
  [5637] = 1,
    ACTIONS(1050), 1,
      anon_sym_QMARK,
  [5641] = 1,
    ACTIONS(1052), 1,
      sym__newline,
  [5645] = 1,
    ACTIONS(1054), 1,
      sym__newline,
  [5649] = 1,
    ACTIONS(1056), 1,
      sym__newline,
  [5653] = 1,
    ACTIONS(1058), 1,
      sym__transfer_encoding,
  [5657] = 1,
    ACTIONS(1060), 1,
      anon_sym_COLON,
  [5661] = 1,
    ACTIONS(1062), 1,
      anon_sym_SEMI,
  [5665] = 1,
    ACTIONS(1064), 1,
      aux_sym_mbox_from_line_token3,
  [5669] = 1,
    ACTIONS(1066), 1,
      anon_sym_QMARK_EQ,
  [5673] = 1,
    ACTIONS(1068), 1,
      anon_sym_COLON,
  [5677] = 1,
    ACTIONS(1070), 1,
      sym__newline,
  [5681] = 1,
    ACTIONS(1072), 1,
      sym__newline,
  [5685] = 1,
    ACTIONS(1074), 1,
      sym__newline,
  [5689] = 1,
    ACTIONS(1076), 1,
      sym__newline,
  [5693] = 1,
    ACTIONS(1078), 1,
      aux_sym_encoded_word_token2,
  [5697] = 1,
    ACTIONS(1080), 1,
      anon_sym_COLON,
  [5701] = 1,
    ACTIONS(1082), 1,
      sym__newline,
  [5705] = 1,
    ACTIONS(1084), 1,
      sym__newline,
  [5709] = 1,
    ACTIONS(1086), 1,
      sym__newline,
  [5713] = 1,
    ACTIONS(1088), 1,
      sym__newline,
  [5717] = 1,
    ACTIONS(858), 1,
      ts_builtin_sym_end,
  [5721] = 1,
    ACTIONS(1090), 1,
      sym__newline,
  [5725] = 1,
    ACTIONS(1092), 1,
      sym__newline,
  [5729] = 1,
    ACTIONS(1094), 1,
      ts_builtin_sym_end,
  [5733] = 1,
    ACTIONS(1096), 1,
      ts_builtin_sym_end,
  [5737] = 1,
    ACTIONS(1098), 1,
      sym__newline,
  [5741] = 1,
    ACTIONS(1100), 1,
      sym__newline,
  [5745] = 1,
    ACTIONS(1102), 1,
      sym__newline,
  [5749] = 1,
    ACTIONS(1104), 1,
      sym__newline,
  [5753] = 1,
    ACTIONS(724), 1,
      ts_builtin_sym_end,
  [5757] = 1,
    ACTIONS(1106), 1,
      sym__newline,
  [5761] = 1,
    ACTIONS(1108), 1,
      sym__newline,
  [5765] = 1,
    ACTIONS(1110), 1,
      anon_sym_QMARK_EQ,
  [5769] = 1,
    ACTIONS(1112), 1,
      anon_sym_GT,
  [5773] = 1,
    ACTIONS(1114), 1,
      anon_sym_SEMI,
  [5777] = 1,
    ACTIONS(1116), 1,
      sym__newline,
  [5781] = 1,
    ACTIONS(1118), 1,
      sym__newline,
  [5785] = 1,
    ACTIONS(1120), 1,
      sym__newline,
  [5789] = 1,
    ACTIONS(1122), 1,
      aux_sym_mbox_from_line_token1,
  [5793] = 1,
    ACTIONS(1124), 1,
      anon_sym_COLON,
  [5797] = 1,
    ACTIONS(1126), 1,
      anon_sym_COLON,
  [5801] = 1,
    ACTIONS(1128), 1,
      anon_sym_SEMI,
  [5805] = 1,
    ACTIONS(1130), 1,
      sym__newline,
  [5809] = 1,
    ACTIONS(1132), 1,
      anon_sym_QMARK_EQ,
  [5813] = 1,
    ACTIONS(1134), 1,
      sym__boundary_value,
  [5817] = 1,
    ACTIONS(1136), 1,
      anon_sym_COLON,
  [5821] = 1,
    ACTIONS(1138), 1,
      anon_sym_COLON,
  [5825] = 1,
    ACTIONS(1140), 1,
      anon_sym_COLON,
  [5829] = 1,
    ACTIONS(1142), 1,
      anon_sym_COLON,
  [5833] = 1,
    ACTIONS(1144), 1,
      anon_sym_EQ,
  [5837] = 1,
    ACTIONS(1146), 1,
      sym__newline,
  [5841] = 1,
    ACTIONS(1148), 1,
      anon_sym_QMARK,
  [5845] = 1,
    ACTIONS(1150), 1,
      sym__media_type,
  [5849] = 1,
    ACTIONS(1152), 1,
      sym__transfer_encoding,
  [5853] = 1,
    ACTIONS(1154), 1,
      aux_sym_encoded_word_token3,
  [5857] = 1,
    ACTIONS(1156), 1,
      anon_sym_SEMI,
  [5861] = 1,
    ACTIONS(1158), 1,
      anon_sym_SEMI,
  [5865] = 1,
    ACTIONS(1160), 1,
      anon_sym_SEMI,
  [5869] = 1,
    ACTIONS(1162), 1,
      anon_sym_SEMI,
  [5873] = 1,
    ACTIONS(1164), 1,
      anon_sym_SEMI,
  [5877] = 1,
    ACTIONS(1166), 1,
      aux_sym_encoded_word_token3,
  [5881] = 1,
    ACTIONS(804), 1,
      ts_builtin_sym_end,
  [5885] = 1,
    ACTIONS(1168), 1,
      anon_sym_COLON,
  [5889] = 1,
    ACTIONS(1170), 1,
      anon_sym_COLON,
  [5893] = 1,
    ACTIONS(1172), 1,
      anon_sym_COLON,
  [5897] = 1,
    ACTIONS(1174), 1,
      anon_sym_COLON,
  [5901] = 1,
    ACTIONS(1176), 1,
      anon_sym_COLON,
  [5905] = 1,
    ACTIONS(1178), 1,
      sym__newline,
  [5909] = 1,
    ACTIONS(1180), 1,
      sym__media_type,
  [5913] = 1,
    ACTIONS(1182), 1,
      sym__media_type,
  [5917] = 1,
    ACTIONS(1184), 1,
      sym__transfer_encoding,
  [5921] = 1,
    ACTIONS(1186), 1,
      anon_sym_SEMI,
  [5925] = 1,
    ACTIONS(1188), 1,
      anon_sym_SEMI,
  [5929] = 1,
    ACTIONS(1190), 1,
      anon_sym_SEMI,
  [5933] = 1,
    ACTIONS(1192), 1,
      anon_sym_SEMI,
  [5937] = 1,
    ACTIONS(1194), 1,
      aux_sym_encoded_word_token3,
  [5941] = 1,
    ACTIONS(1196), 1,
      anon_sym_COLON,
  [5945] = 1,
    ACTIONS(1198), 1,
      anon_sym_COLON,
  [5949] = 1,
    ACTIONS(1200), 1,
      anon_sym_COLON,
  [5953] = 1,
    ACTIONS(1202), 1,
      anon_sym_COLON,
  [5957] = 1,
    ACTIONS(1204), 1,
      anon_sym_COLON,
  [5961] = 1,
    ACTIONS(1206), 1,
      anon_sym_COLON,
  [5965] = 1,
    ACTIONS(1208), 1,
      sym__newline,
  [5969] = 1,
    ACTIONS(1210), 1,
      sym__media_type,
  [5973] = 1,
    ACTIONS(1212), 1,
      sym__transfer_encoding,
  [5977] = 1,
    ACTIONS(1214), 1,
      anon_sym_SEMI,
  [5981] = 1,
    ACTIONS(1216), 1,
      anon_sym_SEMI,
  [5985] = 1,
    ACTIONS(1218), 1,
      anon_sym_SEMI,
  [5989] = 1,
    ACTIONS(1220), 1,
      anon_sym_SEMI,
  [5993] = 1,
    ACTIONS(1222), 1,
      anon_sym_COLON,
  [5997] = 1,
    ACTIONS(1224), 1,
      anon_sym_COLON,
  [6001] = 1,
    ACTIONS(1226), 1,
      anon_sym_QMARK,
  [6005] = 1,
    ACTIONS(1228), 1,
      anon_sym_COLON,
  [6009] = 1,
    ACTIONS(1230), 1,
      anon_sym_COLON,
  [6013] = 1,
    ACTIONS(1232), 1,
      anon_sym_QMARK,
  [6017] = 1,
    ACTIONS(1234), 1,
      anon_sym_COLON,
  [6021] = 1,
    ACTIONS(1236), 1,
      anon_sym_COLON,
  [6025] = 1,
    ACTIONS(1238), 1,
      aux_sym_encoded_word_token2,
  [6029] = 1,
    ACTIONS(1240), 1,
      aux_sym_encoded_word_token2,
  [6033] = 1,
    ACTIONS(1242), 1,
      anon_sym_QMARK,
  [6037] = 1,
    ACTIONS(1244), 1,
      anon_sym_QMARK,
  [6041] = 1,
    ACTIONS(1246), 1,
      aux_sym_encoded_word_token1,
  [6045] = 1,
    ACTIONS(1248), 1,
      aux_sym_encoded_word_token1,
  [6049] = 1,
    ACTIONS(1250), 1,
      anon_sym_COLON,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 50,
  [SMALL_STATE(4)] = 99,
  [SMALL_STATE(5)] = 144,
  [SMALL_STATE(6)] = 189,
  [SMALL_STATE(7)] = 233,
  [SMALL_STATE(8)] = 277,
  [SMALL_STATE(9)] = 320,
  [SMALL_STATE(10)] = 363,
  [SMALL_STATE(11)] = 405,
  [SMALL_STATE(12)] = 453,
  [SMALL_STATE(13)] = 495,
  [SMALL_STATE(14)] = 543,
  [SMALL_STATE(15)] = 591,
  [SMALL_STATE(16)] = 639,
  [SMALL_STATE(17)] = 684,
  [SMALL_STATE(18)] = 729,
  [SMALL_STATE(19)] = 770,
  [SMALL_STATE(20)] = 798,
  [SMALL_STATE(21)] = 826,
  [SMALL_STATE(22)] = 854,
  [SMALL_STATE(23)] = 882,
  [SMALL_STATE(24)] = 910,
  [SMALL_STATE(25)] = 938,
  [SMALL_STATE(26)] = 966,
  [SMALL_STATE(27)] = 994,
  [SMALL_STATE(28)] = 1011,
  [SMALL_STATE(29)] = 1036,
  [SMALL_STATE(30)] = 1061,
  [SMALL_STATE(31)] = 1078,
  [SMALL_STATE(32)] = 1095,
  [SMALL_STATE(33)] = 1112,
  [SMALL_STATE(34)] = 1129,
  [SMALL_STATE(35)] = 1146,
  [SMALL_STATE(36)] = 1163,
  [SMALL_STATE(37)] = 1180,
  [SMALL_STATE(38)] = 1197,
  [SMALL_STATE(39)] = 1214,
  [SMALL_STATE(40)] = 1231,
  [SMALL_STATE(41)] = 1248,
  [SMALL_STATE(42)] = 1265,
  [SMALL_STATE(43)] = 1282,
  [SMALL_STATE(44)] = 1299,
  [SMALL_STATE(45)] = 1316,
  [SMALL_STATE(46)] = 1333,
  [SMALL_STATE(47)] = 1350,
  [SMALL_STATE(48)] = 1367,
  [SMALL_STATE(49)] = 1384,
  [SMALL_STATE(50)] = 1401,
  [SMALL_STATE(51)] = 1418,
  [SMALL_STATE(52)] = 1435,
  [SMALL_STATE(53)] = 1452,
  [SMALL_STATE(54)] = 1469,
  [SMALL_STATE(55)] = 1486,
  [SMALL_STATE(56)] = 1503,
  [SMALL_STATE(57)] = 1519,
  [SMALL_STATE(58)] = 1535,
  [SMALL_STATE(59)] = 1555,
  [SMALL_STATE(60)] = 1571,
  [SMALL_STATE(61)] = 1587,
  [SMALL_STATE(62)] = 1603,
  [SMALL_STATE(63)] = 1619,
  [SMALL_STATE(64)] = 1635,
  [SMALL_STATE(65)] = 1651,
  [SMALL_STATE(66)] = 1667,
  [SMALL_STATE(67)] = 1683,
  [SMALL_STATE(68)] = 1699,
  [SMALL_STATE(69)] = 1715,
  [SMALL_STATE(70)] = 1731,
  [SMALL_STATE(71)] = 1747,
  [SMALL_STATE(72)] = 1763,
  [SMALL_STATE(73)] = 1779,
  [SMALL_STATE(74)] = 1795,
  [SMALL_STATE(75)] = 1811,
  [SMALL_STATE(76)] = 1827,
  [SMALL_STATE(77)] = 1843,
  [SMALL_STATE(78)] = 1859,
  [SMALL_STATE(79)] = 1875,
  [SMALL_STATE(80)] = 1891,
  [SMALL_STATE(81)] = 1907,
  [SMALL_STATE(82)] = 1923,
  [SMALL_STATE(83)] = 1939,
  [SMALL_STATE(84)] = 1955,
  [SMALL_STATE(85)] = 1971,
  [SMALL_STATE(86)] = 1987,
  [SMALL_STATE(87)] = 2003,
  [SMALL_STATE(88)] = 2019,
  [SMALL_STATE(89)] = 2041,
  [SMALL_STATE(90)] = 2063,
  [SMALL_STATE(91)] = 2079,
  [SMALL_STATE(92)] = 2099,
  [SMALL_STATE(93)] = 2115,
  [SMALL_STATE(94)] = 2131,
  [SMALL_STATE(95)] = 2147,
  [SMALL_STATE(96)] = 2162,
  [SMALL_STATE(97)] = 2177,
  [SMALL_STATE(98)] = 2192,
  [SMALL_STATE(99)] = 2207,
  [SMALL_STATE(100)] = 2222,
  [SMALL_STATE(101)] = 2237,
  [SMALL_STATE(102)] = 2252,
  [SMALL_STATE(103)] = 2267,
  [SMALL_STATE(104)] = 2282,
  [SMALL_STATE(105)] = 2297,
  [SMALL_STATE(106)] = 2312,
  [SMALL_STATE(107)] = 2327,
  [SMALL_STATE(108)] = 2342,
  [SMALL_STATE(109)] = 2357,
  [SMALL_STATE(110)] = 2380,
  [SMALL_STATE(111)] = 2395,
  [SMALL_STATE(112)] = 2410,
  [SMALL_STATE(113)] = 2425,
  [SMALL_STATE(114)] = 2440,
  [SMALL_STATE(115)] = 2455,
  [SMALL_STATE(116)] = 2470,
  [SMALL_STATE(117)] = 2485,
  [SMALL_STATE(118)] = 2508,
  [SMALL_STATE(119)] = 2523,
  [SMALL_STATE(120)] = 2538,
  [SMALL_STATE(121)] = 2553,
  [SMALL_STATE(122)] = 2568,
  [SMALL_STATE(123)] = 2583,
  [SMALL_STATE(124)] = 2606,
  [SMALL_STATE(125)] = 2627,
  [SMALL_STATE(126)] = 2648,
  [SMALL_STATE(127)] = 2663,
  [SMALL_STATE(128)] = 2677,
  [SMALL_STATE(129)] = 2691,
  [SMALL_STATE(130)] = 2705,
  [SMALL_STATE(131)] = 2719,
  [SMALL_STATE(132)] = 2733,
  [SMALL_STATE(133)] = 2747,
  [SMALL_STATE(134)] = 2761,
  [SMALL_STATE(135)] = 2775,
  [SMALL_STATE(136)] = 2789,
  [SMALL_STATE(137)] = 2803,
  [SMALL_STATE(138)] = 2817,
  [SMALL_STATE(139)] = 2831,
  [SMALL_STATE(140)] = 2845,
  [SMALL_STATE(141)] = 2859,
  [SMALL_STATE(142)] = 2873,
  [SMALL_STATE(143)] = 2887,
  [SMALL_STATE(144)] = 2901,
  [SMALL_STATE(145)] = 2915,
  [SMALL_STATE(146)] = 2929,
  [SMALL_STATE(147)] = 2943,
  [SMALL_STATE(148)] = 2963,
  [SMALL_STATE(149)] = 2977,
  [SMALL_STATE(150)] = 2991,
  [SMALL_STATE(151)] = 3005,
  [SMALL_STATE(152)] = 3019,
  [SMALL_STATE(153)] = 3033,
  [SMALL_STATE(154)] = 3047,
  [SMALL_STATE(155)] = 3061,
  [SMALL_STATE(156)] = 3084,
  [SMALL_STATE(157)] = 3103,
  [SMALL_STATE(158)] = 3126,
  [SMALL_STATE(159)] = 3149,
  [SMALL_STATE(160)] = 3172,
  [SMALL_STATE(161)] = 3195,
  [SMALL_STATE(162)] = 3218,
  [SMALL_STATE(163)] = 3241,
  [SMALL_STATE(164)] = 3264,
  [SMALL_STATE(165)] = 3287,
  [SMALL_STATE(166)] = 3310,
  [SMALL_STATE(167)] = 3333,
  [SMALL_STATE(168)] = 3356,
  [SMALL_STATE(169)] = 3379,
  [SMALL_STATE(170)] = 3392,
  [SMALL_STATE(171)] = 3405,
  [SMALL_STATE(172)] = 3428,
  [SMALL_STATE(173)] = 3451,
  [SMALL_STATE(174)] = 3474,
  [SMALL_STATE(175)] = 3497,
  [SMALL_STATE(176)] = 3520,
  [SMALL_STATE(177)] = 3543,
  [SMALL_STATE(178)] = 3566,
  [SMALL_STATE(179)] = 3589,
  [SMALL_STATE(180)] = 3612,
  [SMALL_STATE(181)] = 3635,
  [SMALL_STATE(182)] = 3648,
  [SMALL_STATE(183)] = 3671,
  [SMALL_STATE(184)] = 3694,
  [SMALL_STATE(185)] = 3717,
  [SMALL_STATE(186)] = 3740,
  [SMALL_STATE(187)] = 3763,
  [SMALL_STATE(188)] = 3786,
  [SMALL_STATE(189)] = 3809,
  [SMALL_STATE(190)] = 3832,
  [SMALL_STATE(191)] = 3855,
  [SMALL_STATE(192)] = 3873,
  [SMALL_STATE(193)] = 3887,
  [SMALL_STATE(194)] = 3901,
  [SMALL_STATE(195)] = 3915,
  [SMALL_STATE(196)] = 3929,
  [SMALL_STATE(197)] = 3943,
  [SMALL_STATE(198)] = 3961,
  [SMALL_STATE(199)] = 3975,
  [SMALL_STATE(200)] = 3989,
  [SMALL_STATE(201)] = 4001,
  [SMALL_STATE(202)] = 4015,
  [SMALL_STATE(203)] = 4029,
  [SMALL_STATE(204)] = 4041,
  [SMALL_STATE(205)] = 4054,
  [SMALL_STATE(206)] = 4069,
  [SMALL_STATE(207)] = 4088,
  [SMALL_STATE(208)] = 4107,
  [SMALL_STATE(209)] = 4122,
  [SMALL_STATE(210)] = 4141,
  [SMALL_STATE(211)] = 4158,
  [SMALL_STATE(212)] = 4177,
  [SMALL_STATE(213)] = 4196,
  [SMALL_STATE(214)] = 4215,
  [SMALL_STATE(215)] = 4234,
  [SMALL_STATE(216)] = 4253,
  [SMALL_STATE(217)] = 4272,
  [SMALL_STATE(218)] = 4291,
  [SMALL_STATE(219)] = 4310,
  [SMALL_STATE(220)] = 4329,
  [SMALL_STATE(221)] = 4344,
  [SMALL_STATE(222)] = 4363,
  [SMALL_STATE(223)] = 4382,
  [SMALL_STATE(224)] = 4401,
  [SMALL_STATE(225)] = 4420,
  [SMALL_STATE(226)] = 4429,
  [SMALL_STATE(227)] = 4438,
  [SMALL_STATE(228)] = 4453,
  [SMALL_STATE(229)] = 4467,
  [SMALL_STATE(230)] = 4479,
  [SMALL_STATE(231)] = 4491,
  [SMALL_STATE(232)] = 4503,
  [SMALL_STATE(233)] = 4513,
  [SMALL_STATE(234)] = 4523,
  [SMALL_STATE(235)] = 4535,
  [SMALL_STATE(236)] = 4549,
  [SMALL_STATE(237)] = 4565,
  [SMALL_STATE(238)] = 4579,
  [SMALL_STATE(239)] = 4593,
  [SMALL_STATE(240)] = 4607,
  [SMALL_STATE(241)] = 4621,
  [SMALL_STATE(242)] = 4637,
  [SMALL_STATE(243)] = 4653,
  [SMALL_STATE(244)] = 4663,
  [SMALL_STATE(245)] = 4679,
  [SMALL_STATE(246)] = 4693,
  [SMALL_STATE(247)] = 4704,
  [SMALL_STATE(248)] = 4713,
  [SMALL_STATE(249)] = 4722,
  [SMALL_STATE(250)] = 4731,
  [SMALL_STATE(251)] = 4740,
  [SMALL_STATE(252)] = 4749,
  [SMALL_STATE(253)] = 4756,
  [SMALL_STATE(254)] = 4765,
  [SMALL_STATE(255)] = 4772,
  [SMALL_STATE(256)] = 4783,
  [SMALL_STATE(257)] = 4794,
  [SMALL_STATE(258)] = 4803,
  [SMALL_STATE(259)] = 4814,
  [SMALL_STATE(260)] = 4825,
  [SMALL_STATE(261)] = 4836,
  [SMALL_STATE(262)] = 4845,
  [SMALL_STATE(263)] = 4856,
  [SMALL_STATE(264)] = 4867,
  [SMALL_STATE(265)] = 4878,
  [SMALL_STATE(266)] = 4889,
  [SMALL_STATE(267)] = 4898,
  [SMALL_STATE(268)] = 4909,
  [SMALL_STATE(269)] = 4920,
  [SMALL_STATE(270)] = 4929,
  [SMALL_STATE(271)] = 4940,
  [SMALL_STATE(272)] = 4949,
  [SMALL_STATE(273)] = 4956,
  [SMALL_STATE(274)] = 4967,
  [SMALL_STATE(275)] = 4978,
  [SMALL_STATE(276)] = 4985,
  [SMALL_STATE(277)] = 4992,
  [SMALL_STATE(278)] = 5003,
  [SMALL_STATE(279)] = 5012,
  [SMALL_STATE(280)] = 5023,
  [SMALL_STATE(281)] = 5034,
  [SMALL_STATE(282)] = 5045,
  [SMALL_STATE(283)] = 5056,
  [SMALL_STATE(284)] = 5067,
  [SMALL_STATE(285)] = 5078,
  [SMALL_STATE(286)] = 5089,
  [SMALL_STATE(287)] = 5100,
  [SMALL_STATE(288)] = 5111,
  [SMALL_STATE(289)] = 5122,
  [SMALL_STATE(290)] = 5132,
  [SMALL_STATE(291)] = 5142,
  [SMALL_STATE(292)] = 5150,
  [SMALL_STATE(293)] = 5158,
  [SMALL_STATE(294)] = 5168,
  [SMALL_STATE(295)] = 5178,
  [SMALL_STATE(296)] = 5188,
  [SMALL_STATE(297)] = 5198,
  [SMALL_STATE(298)] = 5208,
  [SMALL_STATE(299)] = 5218,
  [SMALL_STATE(300)] = 5228,
  [SMALL_STATE(301)] = 5234,
  [SMALL_STATE(302)] = 5244,
  [SMALL_STATE(303)] = 5254,
  [SMALL_STATE(304)] = 5260,
  [SMALL_STATE(305)] = 5268,
  [SMALL_STATE(306)] = 5274,
  [SMALL_STATE(307)] = 5284,
  [SMALL_STATE(308)] = 5294,
  [SMALL_STATE(309)] = 5300,
  [SMALL_STATE(310)] = 5310,
  [SMALL_STATE(311)] = 5320,
  [SMALL_STATE(312)] = 5330,
  [SMALL_STATE(313)] = 5340,
  [SMALL_STATE(314)] = 5348,
  [SMALL_STATE(315)] = 5356,
  [SMALL_STATE(316)] = 5366,
  [SMALL_STATE(317)] = 5374,
  [SMALL_STATE(318)] = 5380,
  [SMALL_STATE(319)] = 5388,
  [SMALL_STATE(320)] = 5395,
  [SMALL_STATE(321)] = 5402,
  [SMALL_STATE(322)] = 5407,
  [SMALL_STATE(323)] = 5414,
  [SMALL_STATE(324)] = 5421,
  [SMALL_STATE(325)] = 5426,
  [SMALL_STATE(326)] = 5433,
  [SMALL_STATE(327)] = 5440,
  [SMALL_STATE(328)] = 5447,
  [SMALL_STATE(329)] = 5454,
  [SMALL_STATE(330)] = 5461,
  [SMALL_STATE(331)] = 5468,
  [SMALL_STATE(332)] = 5475,
  [SMALL_STATE(333)] = 5482,
  [SMALL_STATE(334)] = 5489,
  [SMALL_STATE(335)] = 5494,
  [SMALL_STATE(336)] = 5501,
  [SMALL_STATE(337)] = 5506,
  [SMALL_STATE(338)] = 5511,
  [SMALL_STATE(339)] = 5518,
  [SMALL_STATE(340)] = 5525,
  [SMALL_STATE(341)] = 5532,
  [SMALL_STATE(342)] = 5539,
  [SMALL_STATE(343)] = 5546,
  [SMALL_STATE(344)] = 5553,
  [SMALL_STATE(345)] = 5560,
  [SMALL_STATE(346)] = 5567,
  [SMALL_STATE(347)] = 5574,
  [SMALL_STATE(348)] = 5581,
  [SMALL_STATE(349)] = 5586,
  [SMALL_STATE(350)] = 5593,
  [SMALL_STATE(351)] = 5597,
  [SMALL_STATE(352)] = 5601,
  [SMALL_STATE(353)] = 5605,
  [SMALL_STATE(354)] = 5609,
  [SMALL_STATE(355)] = 5613,
  [SMALL_STATE(356)] = 5617,
  [SMALL_STATE(357)] = 5621,
  [SMALL_STATE(358)] = 5625,
  [SMALL_STATE(359)] = 5629,
  [SMALL_STATE(360)] = 5633,
  [SMALL_STATE(361)] = 5637,
  [SMALL_STATE(362)] = 5641,
  [SMALL_STATE(363)] = 5645,
  [SMALL_STATE(364)] = 5649,
  [SMALL_STATE(365)] = 5653,
  [SMALL_STATE(366)] = 5657,
  [SMALL_STATE(367)] = 5661,
  [SMALL_STATE(368)] = 5665,
  [SMALL_STATE(369)] = 5669,
  [SMALL_STATE(370)] = 5673,
  [SMALL_STATE(371)] = 5677,
  [SMALL_STATE(372)] = 5681,
  [SMALL_STATE(373)] = 5685,
  [SMALL_STATE(374)] = 5689,
  [SMALL_STATE(375)] = 5693,
  [SMALL_STATE(376)] = 5697,
  [SMALL_STATE(377)] = 5701,
  [SMALL_STATE(378)] = 5705,
  [SMALL_STATE(379)] = 5709,
  [SMALL_STATE(380)] = 5713,
  [SMALL_STATE(381)] = 5717,
  [SMALL_STATE(382)] = 5721,
  [SMALL_STATE(383)] = 5725,
  [SMALL_STATE(384)] = 5729,
  [SMALL_STATE(385)] = 5733,
  [SMALL_STATE(386)] = 5737,
  [SMALL_STATE(387)] = 5741,
  [SMALL_STATE(388)] = 5745,
  [SMALL_STATE(389)] = 5749,
  [SMALL_STATE(390)] = 5753,
  [SMALL_STATE(391)] = 5757,
  [SMALL_STATE(392)] = 5761,
  [SMALL_STATE(393)] = 5765,
  [SMALL_STATE(394)] = 5769,
  [SMALL_STATE(395)] = 5773,
  [SMALL_STATE(396)] = 5777,
  [SMALL_STATE(397)] = 5781,
  [SMALL_STATE(398)] = 5785,
  [SMALL_STATE(399)] = 5789,
  [SMALL_STATE(400)] = 5793,
  [SMALL_STATE(401)] = 5797,
  [SMALL_STATE(402)] = 5801,
  [SMALL_STATE(403)] = 5805,
  [SMALL_STATE(404)] = 5809,
  [SMALL_STATE(405)] = 5813,
  [SMALL_STATE(406)] = 5817,
  [SMALL_STATE(407)] = 5821,
  [SMALL_STATE(408)] = 5825,
  [SMALL_STATE(409)] = 5829,
  [SMALL_STATE(410)] = 5833,
  [SMALL_STATE(411)] = 5837,
  [SMALL_STATE(412)] = 5841,
  [SMALL_STATE(413)] = 5845,
  [SMALL_STATE(414)] = 5849,
  [SMALL_STATE(415)] = 5853,
  [SMALL_STATE(416)] = 5857,
  [SMALL_STATE(417)] = 5861,
  [SMALL_STATE(418)] = 5865,
  [SMALL_STATE(419)] = 5869,
  [SMALL_STATE(420)] = 5873,
  [SMALL_STATE(421)] = 5877,
  [SMALL_STATE(422)] = 5881,
  [SMALL_STATE(423)] = 5885,
  [SMALL_STATE(424)] = 5889,
  [SMALL_STATE(425)] = 5893,
  [SMALL_STATE(426)] = 5897,
  [SMALL_STATE(427)] = 5901,
  [SMALL_STATE(428)] = 5905,
  [SMALL_STATE(429)] = 5909,
  [SMALL_STATE(430)] = 5913,
  [SMALL_STATE(431)] = 5917,
  [SMALL_STATE(432)] = 5921,
  [SMALL_STATE(433)] = 5925,
  [SMALL_STATE(434)] = 5929,
  [SMALL_STATE(435)] = 5933,
  [SMALL_STATE(436)] = 5937,
  [SMALL_STATE(437)] = 5941,
  [SMALL_STATE(438)] = 5945,
  [SMALL_STATE(439)] = 5949,
  [SMALL_STATE(440)] = 5953,
  [SMALL_STATE(441)] = 5957,
  [SMALL_STATE(442)] = 5961,
  [SMALL_STATE(443)] = 5965,
  [SMALL_STATE(444)] = 5969,
  [SMALL_STATE(445)] = 5973,
  [SMALL_STATE(446)] = 5977,
  [SMALL_STATE(447)] = 5981,
  [SMALL_STATE(448)] = 5985,
  [SMALL_STATE(449)] = 5989,
  [SMALL_STATE(450)] = 5993,
  [SMALL_STATE(451)] = 5997,
  [SMALL_STATE(452)] = 6001,
  [SMALL_STATE(453)] = 6005,
  [SMALL_STATE(454)] = 6009,
  [SMALL_STATE(455)] = 6013,
  [SMALL_STATE(456)] = 6017,
  [SMALL_STATE(457)] = 6021,
  [SMALL_STATE(458)] = 6025,
  [SMALL_STATE(459)] = 6029,
  [SMALL_STATE(460)] = 6033,
  [SMALL_STATE(461)] = 6037,
  [SMALL_STATE(462)] = 6041,
  [SMALL_STATE(463)] = 6045,
  [SMALL_STATE(464)] = 6049,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(366),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(360),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(442),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(376),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(401),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(399),
  [19] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 1, 0, 0),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(437),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(438),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(439),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(440),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(453),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_section, 1, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0),
  [53] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(456),
  [56] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(360),
  [59] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(457),
  [62] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(437),
  [65] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(438),
  [68] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(439),
  [71] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(440),
  [74] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(453),
  [77] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(454),
  [80] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(423),
  [83] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(424),
  [86] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(425),
  [89] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(426),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(450),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(451),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(406),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(407),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(408),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(409),
  [104] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(450),
  [107] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(451),
  [110] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(406),
  [113] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(407),
  [116] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(408),
  [119] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(409),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [124] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(58),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(357),
  [134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [136] = {.entry = {.count = 1, .reusable = false}}, SHIFT(132),
  [138] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(366),
  [141] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(442),
  [144] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(376),
  [147] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(401),
  [150] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(358),
  [153] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(370),
  [156] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [158] = {.entry = {.count = 1, .reusable = false}}, SHIFT(103),
  [160] = {.entry = {.count = 1, .reusable = false}}, SHIFT(60),
  [162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [164] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_list, 1, 0, 0),
  [166] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [169] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(87),
  [172] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(58),
  [175] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(298),
  [178] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(90),
  [181] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(357),
  [184] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(91),
  [187] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(310),
  [193] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [195] = {.entry = {.count = 1, .reusable = false}}, SHIFT(462),
  [197] = {.entry = {.count = 1, .reusable = false}}, SHIFT(151),
  [199] = {.entry = {.count = 1, .reusable = false}}, SHIFT(127),
  [201] = {.entry = {.count = 1, .reusable = false}}, SHIFT(122),
  [203] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [205] = {.entry = {.count = 1, .reusable = false}}, SHIFT(64),
  [207] = {.entry = {.count = 1, .reusable = false}}, SHIFT(118),
  [209] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [211] = {.entry = {.count = 1, .reusable = false}}, SHIFT(35),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 5, 0, 10),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 5, 0, 10),
  [217] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [220] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(310),
  [223] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [226] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(462),
  [229] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0),
  [231] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [233] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unstructured_value, 1, 0, 0),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 1, 0, 0),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 1, 0, 0),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_address_header, 3, 0, 3),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_header, 3, 0, 3),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_subject_header, 3, 0, 3),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_subject_header, 3, 0, 3),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 3, 0, 3),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 3, 0, 3),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message_id_header, 3, 0, 3),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_message_id_header, 3, 0, 3),
  [257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_header, 3, 0, 3),
  [259] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_header, 3, 0, 3),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 4, 0, 4),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 4, 0, 4),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 4, 0, 5),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 4, 0, 5),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_address_header, 4, 0, 3),
  [271] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_header, 4, 0, 3),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_subject_header, 4, 0, 6),
  [275] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_subject_header, 4, 0, 6),
  [277] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 4, 0, 6),
  [279] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 4, 0, 6),
  [281] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 4, 0, 3),
  [283] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 4, 0, 3),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message_id_header, 4, 0, 3),
  [287] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_message_id_header, 4, 0, 3),
  [289] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_header, 4, 0, 6),
  [291] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_header, 4, 0, 6),
  [293] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 5, 0, 4),
  [295] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 5, 0, 4),
  [297] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 5, 0, 8),
  [299] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 5, 0, 8),
  [301] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 5, 0, 5),
  [303] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 5, 0, 5),
  [305] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 5, 0, 9),
  [307] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 5, 0, 9),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 6, 0, 4),
  [311] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 6, 0, 4),
  [313] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 6, 0, 8),
  [315] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 6, 0, 8),
  [317] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 6, 0, 9),
  [319] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 6, 0, 9),
  [321] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 7, 0, 4),
  [323] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 7, 0, 4),
  [325] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 7, 0, 8),
  [327] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 7, 0, 8),
  [329] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 8, 0, 4),
  [331] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 8, 0, 4),
  [333] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 8, 0, 8),
  [335] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 8, 0, 8),
  [337] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 9, 0, 8),
  [339] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 9, 0, 8),
  [341] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 2),
  [344] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 2),
  [346] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 2),
  [348] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 2),
  [351] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 1, 1, 0),
  [353] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 1, 1, 0),
  [355] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_encoded_word, 7, 0, 15),
  [357] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_encoded_word, 7, 0, 15),
  [359] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_angle_address, 2, 0, 0),
  [361] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_angle_address, 2, 0, 0),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 2, 2, 3),
  [365] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 2, 2, 3),
  [367] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 2, 0, 0),
  [369] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [371] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [373] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 3, 0, 0),
  [375] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 1, 0, 0),
  [377] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 1, 0, 0),
  [379] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [382] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [384] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [386] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_angle_address, 3, 0, 0),
  [391] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_angle_address, 3, 0, 0),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 3, 2, 3),
  [395] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 3, 2, 3),
  [397] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_display_name, 2, 0, 0), SHIFT(234),
  [400] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [402] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_display_name, 2, 0, 0),
  [404] = {.entry = {.count = 1, .reusable = true}}, SHIFT(463),
  [406] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_display_name, 1, 0, 0), SHIFT(234),
  [409] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [411] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_display_name, 1, 0, 0),
  [413] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(234),
  [416] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(123),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0),
  [421] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(463),
  [424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(283),
  [426] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [428] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 3, 0, 0),
  [430] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [432] = {.entry = {.count = 1, .reusable = true}}, SHIFT(334),
  [434] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [436] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [438] = {.entry = {.count = 1, .reusable = false}}, SHIFT(265),
  [440] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [442] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [444] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 2, 0, 0),
  [446] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [448] = {.entry = {.count = 1, .reusable = true}}, SHIFT(381),
  [450] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [452] = {.entry = {.count = 1, .reusable = false}}, SHIFT(152),
  [454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [456] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [458] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [460] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [462] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [464] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [466] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [468] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [470] = {.entry = {.count = 1, .reusable = false}}, SHIFT(112),
  [472] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [474] = {.entry = {.count = 1, .reusable = false}}, SHIFT(113),
  [476] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [478] = {.entry = {.count = 1, .reusable = false}}, SHIFT(116),
  [480] = {.entry = {.count = 1, .reusable = true}}, SHIFT(297),
  [482] = {.entry = {.count = 1, .reusable = false}}, SHIFT(95),
  [484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [486] = {.entry = {.count = 1, .reusable = false}}, SHIFT(96),
  [488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [490] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(289),
  [494] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [498] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [500] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [502] = {.entry = {.count = 1, .reusable = false}}, SHIFT(80),
  [504] = {.entry = {.count = 1, .reusable = true}}, SHIFT(294),
  [506] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [508] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [510] = {.entry = {.count = 1, .reusable = false}}, SHIFT(83),
  [512] = {.entry = {.count = 1, .reusable = true}}, SHIFT(311),
  [514] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [516] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [518] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [520] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [522] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [524] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [526] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [528] = {.entry = {.count = 1, .reusable = true}}, SHIFT(306),
  [530] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [532] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [534] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [536] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [538] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [540] = {.entry = {.count = 1, .reusable = true}}, SHIFT(288),
  [542] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [544] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [546] = {.entry = {.count = 1, .reusable = false}}, SHIFT(138),
  [548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [550] = {.entry = {.count = 1, .reusable = false}}, SHIFT(145),
  [552] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [554] = {.entry = {.count = 1, .reusable = false}}, SHIFT(63),
  [556] = {.entry = {.count = 1, .reusable = false}}, SHIFT(71),
  [558] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_message_id_header_repeat1, 2, 0, 0), SHIFT_REPEAT(196),
  [561] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_message_id_header_repeat1, 2, 0, 0),
  [563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [565] = {.entry = {.count = 1, .reusable = false}}, SHIFT(121),
  [567] = {.entry = {.count = 1, .reusable = false}}, SHIFT(102),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_from_line, 3, 0, 1),
  [571] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mbox_from_line, 3, 0, 1),
  [573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [575] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [577] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [579] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_from_line, 5, 0, 7),
  [581] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mbox_from_line, 5, 0, 7),
  [583] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0),
  [585] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [588] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 3, 0, 0),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [592] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [594] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(435),
  [598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(367),
  [602] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 2, 0, 0),
  [604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(345),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
  [612] = {.entry = {.count = 1, .reusable = false}}, SHIFT(126),
  [614] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0), SHIFT_REPEAT(402),
  [617] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0), SHIFT_REPEAT(197),
  [620] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0),
  [622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(433),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [632] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(434),
  [636] = {.entry = {.count = 1, .reusable = false}}, SHIFT(74),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(320),
  [640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [644] = {.entry = {.count = 1, .reusable = false}}, SHIFT(106),
  [646] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [650] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [652] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [654] = {.entry = {.count = 1, .reusable = true}}, SHIFT(347),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
  [660] = {.entry = {.count = 1, .reusable = false}}, SHIFT(130),
  [662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(395),
  [666] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [668] = {.entry = {.count = 1, .reusable = true}}, SHIFT(447),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [676] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(316),
  [680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(355),
  [686] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [692] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(449),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(328),
  [698] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(432),
  [702] = {.entry = {.count = 1, .reusable = false}}, SHIFT(65),
  [704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [706] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [708] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(399),
  [711] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(324),
  [716] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [718] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [720] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [722] = {.entry = {.count = 1, .reusable = true}}, SHIFT(252),
  [724] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 4, 0, 0),
  [726] = {.entry = {.count = 1, .reusable = true}}, SHIFT(254),
  [728] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [730] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [732] = {.entry = {.count = 1, .reusable = false}}, SHIFT(342),
  [734] = {.entry = {.count = 1, .reusable = false}}, SHIFT(373),
  [736] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [738] = {.entry = {.count = 1, .reusable = false}}, SHIFT(120),
  [740] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [742] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [744] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [746] = {.entry = {.count = 1, .reusable = true}}, SHIFT(344),
  [748] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [750] = {.entry = {.count = 1, .reusable = false}}, SHIFT(326),
  [752] = {.entry = {.count = 1, .reusable = false}}, SHIFT(388),
  [754] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [756] = {.entry = {.count = 1, .reusable = false}}, SHIFT(62),
  [758] = {.entry = {.count = 1, .reusable = false}}, SHIFT(331),
  [760] = {.entry = {.count = 1, .reusable = false}}, SHIFT(374),
  [762] = {.entry = {.count = 1, .reusable = true}}, SHIFT(331),
  [764] = {.entry = {.count = 1, .reusable = false}}, SHIFT(144),
  [766] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [768] = {.entry = {.count = 1, .reusable = false}}, SHIFT(339),
  [770] = {.entry = {.count = 1, .reusable = false}}, SHIFT(379),
  [772] = {.entry = {.count = 1, .reusable = true}}, SHIFT(339),
  [774] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [776] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [778] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fws, 1, 0, 0),
  [780] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__fws, 1, 0, 0),
  [782] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [784] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 4, 0, 10),
  [786] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 4, 0, 10),
  [788] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 4, 0, 12),
  [790] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 4, 0, 12),
  [792] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 5, 0, 13),
  [794] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 5, 0, 13),
  [796] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 5, 0, 14),
  [798] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 5, 0, 14),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [802] = {.entry = {.count = 1, .reusable = true}}, SHIFT(317),
  [804] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 5, 0, 0),
  [806] = {.entry = {.count = 1, .reusable = true}}, SHIFT(291),
  [808] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [810] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [812] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 3, 0, 6),
  [814] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 3, 0, 6),
  [816] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [818] = {.entry = {.count = 1, .reusable = true}}, SHIFT(405),
  [820] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [822] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [824] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [826] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 3, 0, 11),
  [828] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 3, 0, 11),
  [830] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [832] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [834] = {.entry = {.count = 1, .reusable = true}}, SHIFT(354),
  [836] = {.entry = {.count = 1, .reusable = true}}, SHIFT(280),
  [838] = {.entry = {.count = 1, .reusable = true}}, SHIFT(410),
  [840] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [842] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0),
  [844] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 4, 0, 0),
  [846] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 4, 0, 0),
  [848] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [850] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 3, 0, 0),
  [852] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 3, 0, 0),
  [854] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [856] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [858] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_body, 1, 0, 0),
  [860] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 4, 0, 0),
  [862] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [864] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [866] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [868] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [870] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(413),
  [874] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [876] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [878] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [880] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [882] = {.entry = {.count = 1, .reusable = true}}, SHIFT(430),
  [884] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [886] = {.entry = {.count = 1, .reusable = true}}, SHIFT(431),
  [888] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [890] = {.entry = {.count = 1, .reusable = true}}, SHIFT(444),
  [892] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(445),
  [896] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [898] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [900] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [902] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [904] = {.entry = {.count = 1, .reusable = true}}, SHIFT(337),
  [906] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [908] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [910] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [912] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [914] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [916] = {.entry = {.count = 1, .reusable = false}}, SHIFT(394),
  [918] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [922] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [924] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [926] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [928] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [932] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [934] = {.entry = {.count = 1, .reusable = false}}, SHIFT(350),
  [936] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [938] = {.entry = {.count = 1, .reusable = true}}, SHIFT(350),
  [940] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [942] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [944] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [946] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [948] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 2, 0, 0),
  [950] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [952] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 1, 0, 0),
  [954] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [956] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [958] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [960] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [962] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [964] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [966] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [968] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [970] = {.entry = {.count = 1, .reusable = true}}, SHIFT(149),
  [972] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [974] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [976] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [978] = {.entry = {.count = 1, .reusable = true}}, SHIFT(359),
  [980] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [982] = {.entry = {.count = 1, .reusable = true}}, SHIFT(362),
  [984] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [986] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [988] = {.entry = {.count = 1, .reusable = true}}, SHIFT(368),
  [990] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [992] = {.entry = {.count = 1, .reusable = true}}, SHIFT(403),
  [994] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [996] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [998] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [1000] = {.entry = {.count = 1, .reusable = true}}, SHIFT(389),
  [1002] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [1004] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [1006] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [1008] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1010] = {.entry = {.count = 1, .reusable = true}}, SHIFT(411),
  [1012] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [1014] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [1016] = {.entry = {.count = 1, .reusable = true}}, SHIFT(390),
  [1018] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [1020] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [1022] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [1024] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [1026] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 4, 0, 0),
  [1028] = {.entry = {.count = 1, .reusable = true}}, SHIFT(443),
  [1030] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [1032] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [1034] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [1036] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [1038] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [1040] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [1042] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [1048] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_name, 1, 0, 0),
  [1050] = {.entry = {.count = 1, .reusable = true}}, SHIFT(415),
  [1052] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [1056] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [1058] = {.entry = {.count = 1, .reusable = true}}, SHIFT(329),
  [1060] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [1062] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [1064] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [1066] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [1070] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [1072] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1074] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [1076] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [1080] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [1082] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [1088] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [1090] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [1092] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [1094] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 3, 0, 0),
  [1096] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1098] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [1100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [1102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [1104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [1106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [1108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [1110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [1114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [1116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [1118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [1120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [1122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [1124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [1126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [1130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [1132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [1134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [1136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [1138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [1140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [1144] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [1146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [1148] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [1150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [1152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [1154] = {.entry = {.count = 1, .reusable = true}}, SHIFT(393),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [1158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [1160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [1162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [1164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [1166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(404),
  [1168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [1170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [1172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [1174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [1176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [1180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [1184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [1186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [1190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [1192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [1194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(369),
  [1196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [1198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [1200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(244),
  [1202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [1204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [1206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [1208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [1210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [1212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [1214] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [1216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [1222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(281),
  [1224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(421),
  [1228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(284),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [1232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(436),
  [1234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [1236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(287),
  [1238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(452),
  [1240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(455),
  [1242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [1244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(459),
  [1246] = {.entry = {.count = 1, .reusable = true}}, SHIFT(460),
  [1248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(461),
  [1250] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token__media_type = 0,
  ts_external_token__boundary_value = 1,
  ts_external_token__transfer_encoding = 2,
  ts_external_token__header_body_separator = 3,
  ts_external_token__multipart_start = 4,
  ts_external_token_boundary_delimiter = 5,
  ts_external_token_boundary_end = 6,
  ts_external_token_preamble = 7,
  ts_external_token_epilogue = 8,
  ts_external_token_html_body = 9,
  ts_external_token_base64_body = 10,
  ts_external_token_quoted_printable_body = 11,
  ts_external_token_plain_body = 12,
  ts_external_token__mbox_from_marker = 13,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token__media_type] = sym__media_type,
  [ts_external_token__boundary_value] = sym__boundary_value,
  [ts_external_token__transfer_encoding] = sym__transfer_encoding,
  [ts_external_token__header_body_separator] = sym__header_body_separator,
  [ts_external_token__multipart_start] = sym__multipart_start,
  [ts_external_token_boundary_delimiter] = sym_boundary_delimiter,
  [ts_external_token_boundary_end] = sym_boundary_end,
  [ts_external_token_preamble] = sym_preamble,
  [ts_external_token_epilogue] = sym_epilogue,
  [ts_external_token_html_body] = sym_html_body,
  [ts_external_token_base64_body] = sym_base64_body,
  [ts_external_token_quoted_printable_body] = sym_quoted_printable_body,
  [ts_external_token_plain_body] = sym_plain_body,
  [ts_external_token__mbox_from_marker] = sym__mbox_from_marker,
};

static const bool ts_external_scanner_states[22][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token__media_type] = true,
    [ts_external_token__boundary_value] = true,
    [ts_external_token__transfer_encoding] = true,
    [ts_external_token__header_body_separator] = true,
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_preamble] = true,
    [ts_external_token_epilogue] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token_quoted_printable_body] = true,
    [ts_external_token_plain_body] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [2] = {
    [ts_external_token__mbox_from_marker] = true,
  },
  [3] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [4] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
  },
  [5] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [6] = {
    [ts_external_token__header_body_separator] = true,
  },
  [7] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token_quoted_printable_body] = true,
    [ts_external_token_plain_body] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [8] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token_quoted_printable_body] = true,
    [ts_external_token_plain_body] = true,
  },
  [9] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token_quoted_printable_body] = true,
    [ts_external_token_plain_body] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [10] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token_quoted_printable_body] = true,
    [ts_external_token_plain_body] = true,
  },
  [11] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [12] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
  },
  [13] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_epilogue] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [14] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_epilogue] = true,
  },
  [15] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_preamble] = true,
  },
  [16] = {
    [ts_external_token__media_type] = true,
  },
  [17] = {
    [ts_external_token__boundary_value] = true,
  },
  [18] = {
    [ts_external_token__transfer_encoding] = true,
  },
  [19] = {
    [ts_external_token_boundary_delimiter] = true,
  },
  [20] = {
    [ts_external_token_epilogue] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [21] = {
    [ts_external_token_epilogue] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_email_external_scanner_create(void);
void tree_sitter_email_external_scanner_destroy(void *);
bool tree_sitter_email_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_email_external_scanner_serialize(void *, char *);
void tree_sitter_email_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_email(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_email_external_scanner_create,
      tree_sitter_email_external_scanner_destroy,
      tree_sitter_email_external_scanner_scan,
      tree_sitter_email_external_scanner_serialize,
      tree_sitter_email_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
