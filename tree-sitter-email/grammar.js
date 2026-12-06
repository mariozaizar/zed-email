/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

/**
 * Tree-sitter grammar for RFC 5322, RFC 2045-2049 (MIME), RFC 2047 (Encoded-Words),
 * and MBOX email files (.eml, .mbox, .mbx, .msg).
 */
module.exports = grammar({
  name: 'email',

  extras: () => [],

  conflicts: $ => [
    [$.address_list, $._display_name_atom],
    [$.display_name],
  ],

  externals: $ => [
    $._media_type,
    $._boundary_value,
    $._transfer_encoding,
    $._header_body_separator,
    $._multipart_start,
    $.boundary_delimiter,
    $.boundary_end,
    $.preamble,
    $.epilogue,
    $.html_body,
    $.xml_body,
    $.json_body,
    $.diff_body,
    $.calendar_body,
    $.rfc822_body,
    $.delivery_status_body,
    $.base64_body,
    $.quoted_printable_body,
    $.plain_body,
    $._mbox_from_marker,
  ],

  rules: {
    source_file: $ => choice(
      repeat1($.mbox_message),
      $.message,
    ),

    mbox_message: $ => seq(
      $.mbox_from_line,
      $.header_section,
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),

    message: $ => seq(
      $.header_section,
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),

    // MBOX envelope separator: "From sender@domain Day Mon DD HH:MM:SS YYYY\n"
    mbox_from_line: $ => seq(
      $._mbox_from_marker,
      field('sender', alias(/[^\s\r\n]+/, $.email_address)),
      optional(seq(
        /[ \t]+/,
        field('timestamp', alias(/[^\r\n]+/, $.timestamp)),
      )),
      $._newline,
    ),

    header_section: $ => repeat1($.header),

    header: $ => choice(
      $.content_type_header,
      $.transfer_encoding_header,
      $.address_header,
      $.subject_header,
      $.date_header,
      $.message_id_header,
      $.generic_header,
    ),

    // Content-Type: type/subtype; param=value; boundary="..."
    content_type_header: $ => seq(
      field('name', alias(token(prec(2, /[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Tt][Yy][Pp][Ee]/)), $.header_name)),
      ':',
      optional($._fws),
      field('media_type', alias($._media_type, $.media_type)),
      repeat(seq(
        optional($._fws),
        ';',
        optional($._fws),
        choice($.boundary_parameter, $.header_parameter),
      )),
      optional(seq(optional($._fws), ';')),
      optional(/[ \t]+/),
      $._newline,
    ),

    boundary_parameter: $ => seq(
      field('name', alias(token(prec(2, /[Bb][Oo][Uu][Nn][Dd][Aa][Rr][Yy]/)), $.parameter_name)),
      optional($._fws),
      '=',
      optional($._fws),
      field('value', alias($._boundary_value, $.parameter_value)),
    ),

    header_parameter: $ => seq(
      field('name', alias(/[A-Za-z0-9!#$%&'*+\-.^_`|~]+/, $.parameter_name)),
      optional($._fws),
      '=',
      optional($._fws),
      field('value', choice($.quoted_string, alias(/[^\s;\r\n"]+/, $.parameter_value))),
    ),

    // Content-Transfer-Encoding: base64 | quoted-printable | 7bit | 8bit | binary
    transfer_encoding_header: $ => seq(
      field('name', alias(token(prec(2, /[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Tt][Rr][Aa][Nn][Ss][Ff][Ee][Rr]-[Ee][Nn][Cc][Oo][Dd][Ii][Nn][Gg]/)), $.header_name)),
      ':',
      optional($._fws),
      field('encoding', alias($._transfer_encoding, $.encoding_value)),
      optional(/[ \t]+/),
      $._newline,
    ),

    // Address headers: From, To, Cc, Bcc, Reply-To, Sender, Return-Path, Delivered-To
    address_header: $ => seq(
      field('name', alias(
        token(prec(2, /([Ff][Rr][Oo][Mm]|[Tt][Oo]|[Cc][Cc]|[Bb][Cc][Cc]|[Rr][Ee][Pp][Ll][Yy]-[Tt][Oo]|[Ss][Ee][Nn][Dd][Ee][Rr]|[Rr][Ee][Tt][Uu][Rr][Nn]-[Pp][Aa][Tt][Hh]|[Dd][Ee][Ll][Ii][Vv][Ee][Rr][Ee][Dd]-[Tt][Oo]|[Rr][Ee][Ss][Ee][Nn][Tt]-[Ff][Rr][Oo][Mm]|[Rr][Ee][Ss][Ee][Nn][Tt]-[Tt][Oo])/)),
        $.header_name,
      )),
      ':',
      optional($.address_list),
      $._newline,
    ),

    address_list: $ => repeat1(choice(
      $._fws,
      ',',
      ';',
      $.mailbox,
      $.encoded_word,
      $.quoted_string,
      alias($._address_word, $.header_text),
      alias('=', $.header_text),
    )),

    mailbox: $ => choice(
      prec.dynamic(2, seq(
        field('name', $.display_name),
        optional($._fws),
        $.angle_address,
      )),
      prec.dynamic(1, $.angle_address),
      $.email_address,
    ),

    display_name: $ => seq(
      $._display_name_atom,
      repeat(seq(optional($._fws), $._display_name_atom)),
    ),

    _display_name_atom: $ => choice(
      $.encoded_word,
      $.quoted_string,
      alias($._address_word, $.display_name_word),
    ),

    _address_word: () => /[^<>,;:"\r\n= \t]+/,

    angle_address: $ => seq(
      '<',
      optional(choice($.email_address, alias(/[^>\r\n]+/, $.email_address))),
      '>',
    ),

    email_address: () => token(prec(2, /[A-Za-z0-9.!#$%&'*+\/=?^_`{|}~-]+@[A-Za-z0-9-]+(\.[A-Za-z0-9-]+)*/)),

    // Subject header (often contains RFC 2047 encoded-words and folded lines)
    subject_header: $ => seq(
      field('name', alias(token(prec(2, /[Ss][Uu][Bb][Jj][Ee][Cc][Tt]/)), $.header_name)),
      ':',
      optional(field('value', $.unstructured_value)),
      $._newline,
    ),

    // Date header
    date_header: $ => seq(
      field('name', alias(token(prec(2, /[Dd][Aa][Tt][Ee]/)), $.header_name)),
      ':',
      optional($._fws),
      optional(field('value', alias(/[^\r\n]+(\r?\n[ \t]+[^\r\n]+)*/, $.date_value))),
      $._newline,
    ),

    // Message-ID / In-Reply-To / References headers
    message_id_header: $ => seq(
      field('name', alias(
        token(prec(2, /([Mm][Ee][Ss][Ss][Aa][Gg][Ee]-[Ii][Dd]|[Ii][Nn]-[Rr][Ee][Pp][Ll][Yy]-[Tt][Oo]|[Rr][Ee][Ff][Ee][Rr][Ee][Nn][Cc][Ee][Ss]|[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Ii][Dd])/)),
        $.header_name,
      )),
      ':',
      optional(repeat1(choice(
        $._fws,
        $.message_id,
        alias(/[^<\r\n \t]+/, $.header_text),
      ))),
      $._newline,
    ),

    message_id: () => /<[^<>\s\r\n]+>/,

    // Generic RFC 5322 header
    generic_header: $ => seq(
      field('name', $.header_name),
      ':',
      optional(field('value', $.unstructured_value)),
      $._newline,
    ),

    header_name: () => /[A-Za-z0-9!#$%&'*+\-.^_`|~]+/,

    unstructured_value: $ => repeat1(choice(
      $._fws,
      $.encoded_word,
      $.angle_address,
      $.email_address,
      $.quoted_string,
      alias(/[^<="\r\n \t]+|=/, $.header_text),
    )),

    // RFC 2047 Encoded-Word (with optional RFC 2231 *language tag): =?charset[*lang]?B|Q?encoded-text?=
    encoded_word: $ => seq(
      '=?',
      field('charset', alias(/[A-Za-z0-9._*-]+/, $.charset)),
      '?',
      field('encoding', alias(/[BbQq]/, $.encoding)),
      '?',
      field('text', alias(/[^?\r\n]+/, $.encoded_text)),
      '?=',
    ),

    quoted_string: () => /"([^"\\\r\n]|\\.)*"/,

    // Folding whitespace (single-line spaces/tabs or RFC 5322 folded continuation)
    _fws: () => choice(
      /\r?\n[ \t]+/,
      /[ \t]+/,
    ),

    _newline: () => /\r?\n/,

    // Message or MIME part body
    body: $ => choice(
      $.multipart_body,
      $.html_body,
      $.xml_body,
      $.json_body,
      $.diff_body,
      $.calendar_body,
      $.rfc822_body,
      $.delivery_status_body,
      $.base64_body,
      $.quoted_printable_body,
      $.plain_body,
    ),

    multipart_body: $ => prec.right(seq(
      $._multipart_start,
      optional($.preamble),
      repeat1($.mime_part),
      optional(seq(
        $.boundary_end,
        optional($.epilogue),
      )),
    )),

    mime_part: $ => seq(
      $.boundary_delimiter,
      optional($.header_section),
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),
  },
});
