#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 49
#define LARGE_STATE_COUNT 18
#define SYMBOL_COUNT 62
#define ALIAS_COUNT 0
#define TOKEN_COUNT 48
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 7
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 5

enum ts_symbol_identifiers {
  sym_immediate_start = 1,
  sym_deferred_start = 2,
  sym_el_end = 3,
  anon_sym_QMARK = 4,
  anon_sym_COLON = 5,
  anon_sym_or = 6,
  anon_sym_PIPE_PIPE = 7,
  anon_sym_and = 8,
  anon_sym_AMP_AMP = 9,
  anon_sym_eq = 10,
  anon_sym_EQ_EQ = 11,
  anon_sym_ne = 12,
  anon_sym_BANG_EQ = 13,
  anon_sym_lt = 14,
  anon_sym_LT = 15,
  anon_sym_gt = 16,
  anon_sym_GT = 17,
  anon_sym_le = 18,
  anon_sym_LT_EQ = 19,
  anon_sym_ge = 20,
  anon_sym_GT_EQ = 21,
  anon_sym_PLUS = 22,
  anon_sym_DASH = 23,
  anon_sym_STAR = 24,
  anon_sym_SLASH = 25,
  anon_sym_div = 26,
  anon_sym_PERCENT = 27,
  anon_sym_mod = 28,
  anon_sym_PLUS_EQ = 29,
  anon_sym_BANG = 30,
  anon_sym_not = 31,
  anon_sym_empty = 32,
  anon_sym_DOT = 33,
  anon_sym_LBRACK = 34,
  anon_sym_RBRACK = 35,
  anon_sym_LPAREN = 36,
  anon_sym_RPAREN = 37,
  anon_sym_COMMA = 38,
  sym_identifier = 39,
  anon_sym_SQUOTE = 40,
  aux_sym_string_token1 = 41,
  anon_sym_DQUOTE = 42,
  aux_sym_string_token2 = 43,
  sym_number = 44,
  anon_sym_true = 45,
  anon_sym_false = 46,
  sym_null = 47,
  sym_expression = 48,
  sym__expression = 49,
  sym_ternary_expression = 50,
  sym_binary_expression = 51,
  sym_unary_expression = 52,
  sym_member_expression = 53,
  sym_index_expression = 54,
  sym_method_call = 55,
  sym_argument_list = 56,
  sym_parenthesized_expression = 57,
  sym_literal = 58,
  sym_string = 59,
  sym_boolean = 60,
  aux_sym_argument_list_repeat1 = 61,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_immediate_start] = "immediate_start",
  [sym_deferred_start] = "deferred_start",
  [sym_el_end] = "el_end",
  [anon_sym_QMARK] = "\?",
  [anon_sym_COLON] = ":",
  [anon_sym_or] = "or",
  [anon_sym_PIPE_PIPE] = "||",
  [anon_sym_and] = "and",
  [anon_sym_AMP_AMP] = "&&",
  [anon_sym_eq] = "eq",
  [anon_sym_EQ_EQ] = "==",
  [anon_sym_ne] = "ne",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_lt] = "lt",
  [anon_sym_LT] = "<",
  [anon_sym_gt] = "gt",
  [anon_sym_GT] = ">",
  [anon_sym_le] = "le",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_ge] = "ge",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_PLUS] = "+",
  [anon_sym_DASH] = "-",
  [anon_sym_STAR] = "*",
  [anon_sym_SLASH] = "/",
  [anon_sym_div] = "div",
  [anon_sym_PERCENT] = "%",
  [anon_sym_mod] = "mod",
  [anon_sym_PLUS_EQ] = "+=",
  [anon_sym_BANG] = "!",
  [anon_sym_not] = "not",
  [anon_sym_empty] = "empty",
  [anon_sym_DOT] = ".",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_COMMA] = ",",
  [sym_identifier] = "identifier",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_string_token1] = "string_token1",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_token2] = "string_token2",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_null] = "null",
  [sym_expression] = "expression",
  [sym__expression] = "_expression",
  [sym_ternary_expression] = "ternary_expression",
  [sym_binary_expression] = "binary_expression",
  [sym_unary_expression] = "unary_expression",
  [sym_member_expression] = "member_expression",
  [sym_index_expression] = "index_expression",
  [sym_method_call] = "method_call",
  [sym_argument_list] = "argument_list",
  [sym_parenthesized_expression] = "parenthesized_expression",
  [sym_literal] = "literal",
  [sym_string] = "string",
  [sym_boolean] = "boolean",
  [aux_sym_argument_list_repeat1] = "argument_list_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_immediate_start] = sym_immediate_start,
  [sym_deferred_start] = sym_deferred_start,
  [sym_el_end] = sym_el_end,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_or] = anon_sym_or,
  [anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
  [anon_sym_and] = anon_sym_and,
  [anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
  [anon_sym_eq] = anon_sym_eq,
  [anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
  [anon_sym_ne] = anon_sym_ne,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_lt] = anon_sym_lt,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_gt] = anon_sym_gt,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_le] = anon_sym_le,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_ge] = anon_sym_ge,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_div] = anon_sym_div,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [anon_sym_mod] = anon_sym_mod,
  [anon_sym_PLUS_EQ] = anon_sym_PLUS_EQ,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_not] = anon_sym_not,
  [anon_sym_empty] = anon_sym_empty,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [sym_identifier] = sym_identifier,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_string_token1] = aux_sym_string_token1,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_token2] = aux_sym_string_token2,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_null] = sym_null,
  [sym_expression] = sym_expression,
  [sym__expression] = sym__expression,
  [sym_ternary_expression] = sym_ternary_expression,
  [sym_binary_expression] = sym_binary_expression,
  [sym_unary_expression] = sym_unary_expression,
  [sym_member_expression] = sym_member_expression,
  [sym_index_expression] = sym_index_expression,
  [sym_method_call] = sym_method_call,
  [sym_argument_list] = sym_argument_list,
  [sym_parenthesized_expression] = sym_parenthesized_expression,
  [sym_literal] = sym_literal,
  [sym_string] = sym_string,
  [sym_boolean] = sym_boolean,
  [aux_sym_argument_list_repeat1] = aux_sym_argument_list_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_immediate_start] = {
    .visible = true,
    .named = true,
  },
  [sym_deferred_start] = {
    .visible = true,
    .named = true,
  },
  [sym_el_end] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_or] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_and] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_eq] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ne] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_gt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_le] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ge] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_div] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mod] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_not] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_empty] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_token2] = {
    .visible = false,
    .named = false,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_null] = {
    .visible = true,
    .named = true,
  },
  [sym_expression] = {
    .visible = true,
    .named = true,
  },
  [sym__expression] = {
    .visible = false,
    .named = true,
  },
  [sym_ternary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_binary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_unary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_member_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_index_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_method_call] = {
    .visible = true,
    .named = true,
  },
  [sym_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym_parenthesized_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_alternative = 1,
  field_condition = 2,
  field_consequence = 3,
  field_index = 4,
  field_method = 5,
  field_object = 6,
  field_property = 7,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_alternative] = "alternative",
  [field_condition] = "condition",
  [field_consequence] = "consequence",
  [field_index] = "index",
  [field_method] = "method",
  [field_object] = "object",
  [field_property] = "property",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 2},
  [2] = {.index = 2, .length = 2},
  [3] = {.index = 4, .length = 3},
  [4] = {.index = 7, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_object, 0},
    {field_property, 2},
  [2] =
    {field_index, 2},
    {field_object, 0},
  [4] =
    {field_alternative, 4},
    {field_condition, 0},
    {field_consequence, 2},
  [7] =
    {field_method, 2},
    {field_object, 0},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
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
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(37);
      ADVANCE_MAP(
        '!', 68,
        '"', 98,
        '#', 31,
        '$', 32,
        '%', 64,
        '&', 2,
        '\'', 95,
        '(', 76,
        ')', 77,
        '*', 61,
        '+', 59,
        ',', 78,
        '-', 60,
        '.', 73,
        '/', 62,
        ':', 42,
        '<', 52,
        '=', 4,
        '>', 54,
        '?', 41,
        '[', 74,
        ']', 75,
        'a', 19,
        'd', 14,
        'e', 18,
        'f', 5,
        'g', 8,
        'l', 9,
        'm', 20,
        'n', 11,
        'o', 23,
        't', 24,
        '|', 33,
        '}', 40,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '!', 67,
        '"', 98,
        '#', 31,
        '$', 32,
        '\'', 95,
        '(', 76,
        ')', 77,
        '-', 60,
        'e', 85,
        'f', 79,
        'n', 86,
        't', 88,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 2:
      if (lookahead == '&') ADVANCE(46);
      END_STATE();
    case 3:
      if (lookahead == '=') ADVANCE(50);
      END_STATE();
    case 4:
      if (lookahead == '=') ADVANCE(48);
      END_STATE();
    case 5:
      if (lookahead == 'a') ADVANCE(15);
      END_STATE();
    case 6:
      if (lookahead == 'd') ADVANCE(45);
      END_STATE();
    case 7:
      if (lookahead == 'd') ADVANCE(65);
      END_STATE();
    case 8:
      if (lookahead == 'e') ADVANCE(57);
      if (lookahead == 't') ADVANCE(53);
      END_STATE();
    case 9:
      if (lookahead == 'e') ADVANCE(55);
      if (lookahead == 't') ADVANCE(51);
      END_STATE();
    case 10:
      if (lookahead == 'e') ADVANCE(49);
      END_STATE();
    case 11:
      if (lookahead == 'e') ADVANCE(49);
      if (lookahead == 'o') ADVANCE(26);
      if (lookahead == 'u') ADVANCE(17);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(103);
      END_STATE();
    case 13:
      if (lookahead == 'e') ADVANCE(105);
      END_STATE();
    case 14:
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 15:
      if (lookahead == 'l') ADVANCE(25);
      END_STATE();
    case 16:
      if (lookahead == 'l') ADVANCE(107);
      END_STATE();
    case 17:
      if (lookahead == 'l') ADVANCE(16);
      END_STATE();
    case 18:
      if (lookahead == 'm') ADVANCE(21);
      if (lookahead == 'q') ADVANCE(47);
      END_STATE();
    case 19:
      if (lookahead == 'n') ADVANCE(6);
      END_STATE();
    case 20:
      if (lookahead == 'o') ADVANCE(7);
      END_STATE();
    case 21:
      if (lookahead == 'p') ADVANCE(27);
      END_STATE();
    case 22:
      if (lookahead == 'q') ADVANCE(47);
      END_STATE();
    case 23:
      if (lookahead == 'r') ADVANCE(43);
      END_STATE();
    case 24:
      if (lookahead == 'r') ADVANCE(28);
      END_STATE();
    case 25:
      if (lookahead == 's') ADVANCE(13);
      END_STATE();
    case 26:
      if (lookahead == 't') ADVANCE(69);
      END_STATE();
    case 27:
      if (lookahead == 't') ADVANCE(30);
      END_STATE();
    case 28:
      if (lookahead == 'u') ADVANCE(12);
      END_STATE();
    case 29:
      if (lookahead == 'v') ADVANCE(63);
      END_STATE();
    case 30:
      if (lookahead == 'y') ADVANCE(71);
      END_STATE();
    case 31:
      if (lookahead == '{') ADVANCE(39);
      END_STATE();
    case 32:
      if (lookahead == '{') ADVANCE(38);
      END_STATE();
    case 33:
      if (lookahead == '|') ADVANCE(44);
      END_STATE();
    case 34:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(34);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 35:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(102);
      END_STATE();
    case 36:
      if (eof) ADVANCE(37);
      ADVANCE_MAP(
        '!', 3,
        '%', 64,
        '&', 2,
        '(', 76,
        ')', 77,
        '*', 61,
        '+', 59,
        ',', 78,
        '-', 60,
        '.', 73,
        '/', 62,
        ':', 42,
        '<', 52,
        '=', 4,
        '>', 54,
        '?', 41,
        '[', 74,
        ']', 75,
        'a', 19,
        'd', 14,
        'e', 22,
        'g', 8,
        'l', 9,
        'm', 20,
        'n', 10,
        'o', 23,
        '|', 33,
        '}', 40,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(36);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(sym_immediate_start);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(sym_deferred_start);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(sym_el_end);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_or);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_and);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_eq);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_ne);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_lt);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(56);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_gt);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(58);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_le);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_ge);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '=') ADVANCE(66);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_div);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_mod);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_PLUS_EQ);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(50);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_not);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_not);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_empty);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_empty);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(104);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(106);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(89);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(108);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(83);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(87);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(90);
      if (lookahead == 'u') ADVANCE(84);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(91);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(92);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(81);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(93);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(72);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(96);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(97);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(97);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(99);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(100);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(100);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(35);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(102);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(anon_sym_true);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(anon_sym_false);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_null);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_null);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 1},
  [2] = {.lex_state = 36},
  [3] = {.lex_state = 36},
  [4] = {.lex_state = 36},
  [5] = {.lex_state = 36},
  [6] = {.lex_state = 36},
  [7] = {.lex_state = 36},
  [8] = {.lex_state = 36},
  [9] = {.lex_state = 36},
  [10] = {.lex_state = 36},
  [11] = {.lex_state = 36},
  [12] = {.lex_state = 36},
  [13] = {.lex_state = 36},
  [14] = {.lex_state = 36},
  [15] = {.lex_state = 36},
  [16] = {.lex_state = 36},
  [17] = {.lex_state = 36},
  [18] = {.lex_state = 36},
  [19] = {.lex_state = 36},
  [20] = {.lex_state = 36},
  [21] = {.lex_state = 36},
  [22] = {.lex_state = 36},
  [23] = {.lex_state = 36},
  [24] = {.lex_state = 36},
  [25] = {.lex_state = 1},
  [26] = {.lex_state = 1},
  [27] = {.lex_state = 1},
  [28] = {.lex_state = 1},
  [29] = {.lex_state = 1},
  [30] = {.lex_state = 1},
  [31] = {.lex_state = 1},
  [32] = {.lex_state = 1},
  [33] = {.lex_state = 1},
  [34] = {.lex_state = 1},
  [35] = {.lex_state = 1},
  [36] = {.lex_state = 1},
  [37] = {.lex_state = 1},
  [38] = {.lex_state = 1},
  [39] = {.lex_state = 0},
  [40] = {.lex_state = 0},
  [41] = {.lex_state = 0},
  [42] = {.lex_state = 96},
  [43] = {.lex_state = 99},
  [44] = {.lex_state = 34},
  [45] = {.lex_state = 0},
  [46] = {.lex_state = 0},
  [47] = {.lex_state = 0},
  [48] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_immediate_start] = ACTIONS(1),
    [sym_deferred_start] = ACTIONS(1),
    [sym_el_end] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_or] = ACTIONS(1),
    [anon_sym_PIPE_PIPE] = ACTIONS(1),
    [anon_sym_and] = ACTIONS(1),
    [anon_sym_AMP_AMP] = ACTIONS(1),
    [anon_sym_eq] = ACTIONS(1),
    [anon_sym_EQ_EQ] = ACTIONS(1),
    [anon_sym_ne] = ACTIONS(1),
    [anon_sym_BANG_EQ] = ACTIONS(1),
    [anon_sym_lt] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_gt] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_le] = ACTIONS(1),
    [anon_sym_LT_EQ] = ACTIONS(1),
    [anon_sym_ge] = ACTIONS(1),
    [anon_sym_GT_EQ] = ACTIONS(1),
    [anon_sym_PLUS] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [anon_sym_div] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_mod] = ACTIONS(1),
    [anon_sym_PLUS_EQ] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_not] = ACTIONS(1),
    [anon_sym_empty] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [sym_null] = ACTIONS(1),
  },
  [1] = {
    [sym_expression] = STATE(45),
    [sym__expression] = STATE(21),
    [sym_ternary_expression] = STATE(21),
    [sym_binary_expression] = STATE(21),
    [sym_unary_expression] = STATE(21),
    [sym_member_expression] = STATE(21),
    [sym_index_expression] = STATE(21),
    [sym_method_call] = STATE(21),
    [sym_parenthesized_expression] = STATE(21),
    [sym_literal] = STATE(21),
    [sym_string] = STATE(3),
    [sym_boolean] = STATE(3),
    [sym_immediate_start] = ACTIONS(3),
    [sym_deferred_start] = ACTIONS(3),
    [anon_sym_DASH] = ACTIONS(5),
    [anon_sym_BANG] = ACTIONS(5),
    [anon_sym_not] = ACTIONS(7),
    [anon_sym_empty] = ACTIONS(7),
    [anon_sym_LPAREN] = ACTIONS(9),
    [sym_identifier] = ACTIONS(11),
    [anon_sym_SQUOTE] = ACTIONS(13),
    [anon_sym_DQUOTE] = ACTIONS(15),
    [sym_number] = ACTIONS(17),
    [anon_sym_true] = ACTIONS(19),
    [anon_sym_false] = ACTIONS(19),
    [sym_null] = ACTIONS(21),
  },
  [2] = {
    [ts_builtin_sym_end] = ACTIONS(23),
    [sym_el_end] = ACTIONS(23),
    [anon_sym_QMARK] = ACTIONS(23),
    [anon_sym_COLON] = ACTIONS(23),
    [anon_sym_or] = ACTIONS(23),
    [anon_sym_PIPE_PIPE] = ACTIONS(23),
    [anon_sym_and] = ACTIONS(23),
    [anon_sym_AMP_AMP] = ACTIONS(23),
    [anon_sym_eq] = ACTIONS(23),
    [anon_sym_EQ_EQ] = ACTIONS(23),
    [anon_sym_ne] = ACTIONS(23),
    [anon_sym_BANG_EQ] = ACTIONS(23),
    [anon_sym_lt] = ACTIONS(23),
    [anon_sym_LT] = ACTIONS(25),
    [anon_sym_gt] = ACTIONS(23),
    [anon_sym_GT] = ACTIONS(25),
    [anon_sym_le] = ACTIONS(23),
    [anon_sym_LT_EQ] = ACTIONS(23),
    [anon_sym_ge] = ACTIONS(23),
    [anon_sym_GT_EQ] = ACTIONS(23),
    [anon_sym_PLUS] = ACTIONS(25),
    [anon_sym_DASH] = ACTIONS(23),
    [anon_sym_STAR] = ACTIONS(23),
    [anon_sym_SLASH] = ACTIONS(23),
    [anon_sym_div] = ACTIONS(23),
    [anon_sym_PERCENT] = ACTIONS(23),
    [anon_sym_mod] = ACTIONS(23),
    [anon_sym_PLUS_EQ] = ACTIONS(23),
    [anon_sym_DOT] = ACTIONS(23),
    [anon_sym_LBRACK] = ACTIONS(23),
    [anon_sym_RBRACK] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(27),
    [anon_sym_RPAREN] = ACTIONS(23),
    [anon_sym_COMMA] = ACTIONS(23),
  },
  [3] = {
    [ts_builtin_sym_end] = ACTIONS(29),
    [sym_el_end] = ACTIONS(29),
    [anon_sym_QMARK] = ACTIONS(29),
    [anon_sym_COLON] = ACTIONS(29),
    [anon_sym_or] = ACTIONS(29),
    [anon_sym_PIPE_PIPE] = ACTIONS(29),
    [anon_sym_and] = ACTIONS(29),
    [anon_sym_AMP_AMP] = ACTIONS(29),
    [anon_sym_eq] = ACTIONS(29),
    [anon_sym_EQ_EQ] = ACTIONS(29),
    [anon_sym_ne] = ACTIONS(29),
    [anon_sym_BANG_EQ] = ACTIONS(29),
    [anon_sym_lt] = ACTIONS(29),
    [anon_sym_LT] = ACTIONS(31),
    [anon_sym_gt] = ACTIONS(29),
    [anon_sym_GT] = ACTIONS(31),
    [anon_sym_le] = ACTIONS(29),
    [anon_sym_LT_EQ] = ACTIONS(29),
    [anon_sym_ge] = ACTIONS(29),
    [anon_sym_GT_EQ] = ACTIONS(29),
    [anon_sym_PLUS] = ACTIONS(31),
    [anon_sym_DASH] = ACTIONS(29),
    [anon_sym_STAR] = ACTIONS(29),
    [anon_sym_SLASH] = ACTIONS(29),
    [anon_sym_div] = ACTIONS(29),
    [anon_sym_PERCENT] = ACTIONS(29),
    [anon_sym_mod] = ACTIONS(29),
    [anon_sym_PLUS_EQ] = ACTIONS(29),
    [anon_sym_DOT] = ACTIONS(29),
    [anon_sym_LBRACK] = ACTIONS(29),
    [anon_sym_RBRACK] = ACTIONS(29),
    [anon_sym_RPAREN] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(29),
  },
  [4] = {
    [ts_builtin_sym_end] = ACTIONS(33),
    [sym_el_end] = ACTIONS(33),
    [anon_sym_QMARK] = ACTIONS(33),
    [anon_sym_COLON] = ACTIONS(33),
    [anon_sym_or] = ACTIONS(33),
    [anon_sym_PIPE_PIPE] = ACTIONS(33),
    [anon_sym_and] = ACTIONS(33),
    [anon_sym_AMP_AMP] = ACTIONS(33),
    [anon_sym_eq] = ACTIONS(33),
    [anon_sym_EQ_EQ] = ACTIONS(33),
    [anon_sym_ne] = ACTIONS(33),
    [anon_sym_BANG_EQ] = ACTIONS(33),
    [anon_sym_lt] = ACTIONS(33),
    [anon_sym_LT] = ACTIONS(35),
    [anon_sym_gt] = ACTIONS(33),
    [anon_sym_GT] = ACTIONS(35),
    [anon_sym_le] = ACTIONS(33),
    [anon_sym_LT_EQ] = ACTIONS(33),
    [anon_sym_ge] = ACTIONS(33),
    [anon_sym_GT_EQ] = ACTIONS(33),
    [anon_sym_PLUS] = ACTIONS(35),
    [anon_sym_DASH] = ACTIONS(33),
    [anon_sym_STAR] = ACTIONS(33),
    [anon_sym_SLASH] = ACTIONS(33),
    [anon_sym_div] = ACTIONS(33),
    [anon_sym_PERCENT] = ACTIONS(33),
    [anon_sym_mod] = ACTIONS(33),
    [anon_sym_PLUS_EQ] = ACTIONS(33),
    [anon_sym_DOT] = ACTIONS(33),
    [anon_sym_LBRACK] = ACTIONS(33),
    [anon_sym_RBRACK] = ACTIONS(33),
    [anon_sym_RPAREN] = ACTIONS(33),
    [anon_sym_COMMA] = ACTIONS(33),
  },
  [5] = {
    [ts_builtin_sym_end] = ACTIONS(37),
    [sym_el_end] = ACTIONS(37),
    [anon_sym_QMARK] = ACTIONS(37),
    [anon_sym_COLON] = ACTIONS(37),
    [anon_sym_or] = ACTIONS(37),
    [anon_sym_PIPE_PIPE] = ACTIONS(37),
    [anon_sym_and] = ACTIONS(37),
    [anon_sym_AMP_AMP] = ACTIONS(37),
    [anon_sym_eq] = ACTIONS(37),
    [anon_sym_EQ_EQ] = ACTIONS(37),
    [anon_sym_ne] = ACTIONS(37),
    [anon_sym_BANG_EQ] = ACTIONS(37),
    [anon_sym_lt] = ACTIONS(37),
    [anon_sym_LT] = ACTIONS(39),
    [anon_sym_gt] = ACTIONS(37),
    [anon_sym_GT] = ACTIONS(39),
    [anon_sym_le] = ACTIONS(37),
    [anon_sym_LT_EQ] = ACTIONS(37),
    [anon_sym_ge] = ACTIONS(37),
    [anon_sym_GT_EQ] = ACTIONS(37),
    [anon_sym_PLUS] = ACTIONS(39),
    [anon_sym_DASH] = ACTIONS(37),
    [anon_sym_STAR] = ACTIONS(37),
    [anon_sym_SLASH] = ACTIONS(37),
    [anon_sym_div] = ACTIONS(37),
    [anon_sym_PERCENT] = ACTIONS(37),
    [anon_sym_mod] = ACTIONS(37),
    [anon_sym_PLUS_EQ] = ACTIONS(37),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(37),
    [anon_sym_RPAREN] = ACTIONS(37),
    [anon_sym_COMMA] = ACTIONS(37),
  },
  [6] = {
    [ts_builtin_sym_end] = ACTIONS(45),
    [sym_el_end] = ACTIONS(45),
    [anon_sym_QMARK] = ACTIONS(45),
    [anon_sym_COLON] = ACTIONS(45),
    [anon_sym_or] = ACTIONS(45),
    [anon_sym_PIPE_PIPE] = ACTIONS(45),
    [anon_sym_and] = ACTIONS(45),
    [anon_sym_AMP_AMP] = ACTIONS(45),
    [anon_sym_eq] = ACTIONS(45),
    [anon_sym_EQ_EQ] = ACTIONS(45),
    [anon_sym_ne] = ACTIONS(45),
    [anon_sym_BANG_EQ] = ACTIONS(45),
    [anon_sym_lt] = ACTIONS(45),
    [anon_sym_LT] = ACTIONS(47),
    [anon_sym_gt] = ACTIONS(45),
    [anon_sym_GT] = ACTIONS(47),
    [anon_sym_le] = ACTIONS(45),
    [anon_sym_LT_EQ] = ACTIONS(45),
    [anon_sym_ge] = ACTIONS(45),
    [anon_sym_GT_EQ] = ACTIONS(45),
    [anon_sym_PLUS] = ACTIONS(47),
    [anon_sym_DASH] = ACTIONS(45),
    [anon_sym_STAR] = ACTIONS(45),
    [anon_sym_SLASH] = ACTIONS(45),
    [anon_sym_div] = ACTIONS(45),
    [anon_sym_PERCENT] = ACTIONS(45),
    [anon_sym_mod] = ACTIONS(45),
    [anon_sym_PLUS_EQ] = ACTIONS(45),
    [anon_sym_DOT] = ACTIONS(45),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(45),
    [anon_sym_RPAREN] = ACTIONS(45),
    [anon_sym_COMMA] = ACTIONS(45),
  },
  [7] = {
    [ts_builtin_sym_end] = ACTIONS(49),
    [sym_el_end] = ACTIONS(49),
    [anon_sym_QMARK] = ACTIONS(49),
    [anon_sym_COLON] = ACTIONS(49),
    [anon_sym_or] = ACTIONS(49),
    [anon_sym_PIPE_PIPE] = ACTIONS(49),
    [anon_sym_and] = ACTIONS(49),
    [anon_sym_AMP_AMP] = ACTIONS(49),
    [anon_sym_eq] = ACTIONS(49),
    [anon_sym_EQ_EQ] = ACTIONS(49),
    [anon_sym_ne] = ACTIONS(49),
    [anon_sym_BANG_EQ] = ACTIONS(49),
    [anon_sym_lt] = ACTIONS(49),
    [anon_sym_LT] = ACTIONS(51),
    [anon_sym_gt] = ACTIONS(49),
    [anon_sym_GT] = ACTIONS(51),
    [anon_sym_le] = ACTIONS(49),
    [anon_sym_LT_EQ] = ACTIONS(49),
    [anon_sym_ge] = ACTIONS(49),
    [anon_sym_GT_EQ] = ACTIONS(49),
    [anon_sym_PLUS] = ACTIONS(51),
    [anon_sym_DASH] = ACTIONS(49),
    [anon_sym_STAR] = ACTIONS(49),
    [anon_sym_SLASH] = ACTIONS(49),
    [anon_sym_div] = ACTIONS(49),
    [anon_sym_PERCENT] = ACTIONS(49),
    [anon_sym_mod] = ACTIONS(49),
    [anon_sym_PLUS_EQ] = ACTIONS(49),
    [anon_sym_DOT] = ACTIONS(49),
    [anon_sym_LBRACK] = ACTIONS(49),
    [anon_sym_RBRACK] = ACTIONS(49),
    [anon_sym_RPAREN] = ACTIONS(49),
    [anon_sym_COMMA] = ACTIONS(49),
  },
  [8] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(55),
    [anon_sym_AMP_AMP] = ACTIONS(55),
    [anon_sym_eq] = ACTIONS(57),
    [anon_sym_EQ_EQ] = ACTIONS(57),
    [anon_sym_ne] = ACTIONS(57),
    [anon_sym_BANG_EQ] = ACTIONS(57),
    [anon_sym_lt] = ACTIONS(59),
    [anon_sym_LT] = ACTIONS(61),
    [anon_sym_gt] = ACTIONS(59),
    [anon_sym_GT] = ACTIONS(61),
    [anon_sym_le] = ACTIONS(59),
    [anon_sym_LT_EQ] = ACTIONS(59),
    [anon_sym_ge] = ACTIONS(59),
    [anon_sym_GT_EQ] = ACTIONS(59),
    [anon_sym_PLUS] = ACTIONS(63),
    [anon_sym_DASH] = ACTIONS(65),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(65),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [9] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(57),
    [anon_sym_EQ_EQ] = ACTIONS(57),
    [anon_sym_ne] = ACTIONS(57),
    [anon_sym_BANG_EQ] = ACTIONS(57),
    [anon_sym_lt] = ACTIONS(59),
    [anon_sym_LT] = ACTIONS(61),
    [anon_sym_gt] = ACTIONS(59),
    [anon_sym_GT] = ACTIONS(61),
    [anon_sym_le] = ACTIONS(59),
    [anon_sym_LT_EQ] = ACTIONS(59),
    [anon_sym_ge] = ACTIONS(59),
    [anon_sym_GT_EQ] = ACTIONS(59),
    [anon_sym_PLUS] = ACTIONS(63),
    [anon_sym_DASH] = ACTIONS(65),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(65),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [10] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(53),
    [anon_sym_EQ_EQ] = ACTIONS(53),
    [anon_sym_ne] = ACTIONS(53),
    [anon_sym_BANG_EQ] = ACTIONS(53),
    [anon_sym_lt] = ACTIONS(59),
    [anon_sym_LT] = ACTIONS(61),
    [anon_sym_gt] = ACTIONS(59),
    [anon_sym_GT] = ACTIONS(61),
    [anon_sym_le] = ACTIONS(59),
    [anon_sym_LT_EQ] = ACTIONS(59),
    [anon_sym_ge] = ACTIONS(59),
    [anon_sym_GT_EQ] = ACTIONS(59),
    [anon_sym_PLUS] = ACTIONS(63),
    [anon_sym_DASH] = ACTIONS(65),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(65),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [11] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(53),
    [anon_sym_EQ_EQ] = ACTIONS(53),
    [anon_sym_ne] = ACTIONS(53),
    [anon_sym_BANG_EQ] = ACTIONS(53),
    [anon_sym_lt] = ACTIONS(53),
    [anon_sym_LT] = ACTIONS(69),
    [anon_sym_gt] = ACTIONS(53),
    [anon_sym_GT] = ACTIONS(69),
    [anon_sym_le] = ACTIONS(53),
    [anon_sym_LT_EQ] = ACTIONS(53),
    [anon_sym_ge] = ACTIONS(53),
    [anon_sym_GT_EQ] = ACTIONS(53),
    [anon_sym_PLUS] = ACTIONS(69),
    [anon_sym_DASH] = ACTIONS(53),
    [anon_sym_STAR] = ACTIONS(53),
    [anon_sym_SLASH] = ACTIONS(53),
    [anon_sym_div] = ACTIONS(53),
    [anon_sym_PERCENT] = ACTIONS(53),
    [anon_sym_mod] = ACTIONS(53),
    [anon_sym_PLUS_EQ] = ACTIONS(53),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [12] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(53),
    [anon_sym_EQ_EQ] = ACTIONS(53),
    [anon_sym_ne] = ACTIONS(53),
    [anon_sym_BANG_EQ] = ACTIONS(53),
    [anon_sym_lt] = ACTIONS(53),
    [anon_sym_LT] = ACTIONS(69),
    [anon_sym_gt] = ACTIONS(53),
    [anon_sym_GT] = ACTIONS(69),
    [anon_sym_le] = ACTIONS(53),
    [anon_sym_LT_EQ] = ACTIONS(53),
    [anon_sym_ge] = ACTIONS(53),
    [anon_sym_GT_EQ] = ACTIONS(53),
    [anon_sym_PLUS] = ACTIONS(63),
    [anon_sym_DASH] = ACTIONS(65),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(65),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [13] = {
    [ts_builtin_sym_end] = ACTIONS(71),
    [sym_el_end] = ACTIONS(71),
    [anon_sym_QMARK] = ACTIONS(71),
    [anon_sym_COLON] = ACTIONS(71),
    [anon_sym_or] = ACTIONS(71),
    [anon_sym_PIPE_PIPE] = ACTIONS(71),
    [anon_sym_and] = ACTIONS(71),
    [anon_sym_AMP_AMP] = ACTIONS(71),
    [anon_sym_eq] = ACTIONS(71),
    [anon_sym_EQ_EQ] = ACTIONS(71),
    [anon_sym_ne] = ACTIONS(71),
    [anon_sym_BANG_EQ] = ACTIONS(71),
    [anon_sym_lt] = ACTIONS(71),
    [anon_sym_LT] = ACTIONS(73),
    [anon_sym_gt] = ACTIONS(71),
    [anon_sym_GT] = ACTIONS(73),
    [anon_sym_le] = ACTIONS(71),
    [anon_sym_LT_EQ] = ACTIONS(71),
    [anon_sym_ge] = ACTIONS(71),
    [anon_sym_GT_EQ] = ACTIONS(71),
    [anon_sym_PLUS] = ACTIONS(73),
    [anon_sym_DASH] = ACTIONS(71),
    [anon_sym_STAR] = ACTIONS(71),
    [anon_sym_SLASH] = ACTIONS(71),
    [anon_sym_div] = ACTIONS(71),
    [anon_sym_PERCENT] = ACTIONS(71),
    [anon_sym_mod] = ACTIONS(71),
    [anon_sym_PLUS_EQ] = ACTIONS(71),
    [anon_sym_DOT] = ACTIONS(71),
    [anon_sym_LBRACK] = ACTIONS(71),
    [anon_sym_RBRACK] = ACTIONS(71),
    [anon_sym_RPAREN] = ACTIONS(71),
    [anon_sym_COMMA] = ACTIONS(71),
  },
  [14] = {
    [ts_builtin_sym_end] = ACTIONS(75),
    [sym_el_end] = ACTIONS(75),
    [anon_sym_QMARK] = ACTIONS(77),
    [anon_sym_COLON] = ACTIONS(75),
    [anon_sym_or] = ACTIONS(79),
    [anon_sym_PIPE_PIPE] = ACTIONS(79),
    [anon_sym_and] = ACTIONS(55),
    [anon_sym_AMP_AMP] = ACTIONS(55),
    [anon_sym_eq] = ACTIONS(57),
    [anon_sym_EQ_EQ] = ACTIONS(57),
    [anon_sym_ne] = ACTIONS(57),
    [anon_sym_BANG_EQ] = ACTIONS(57),
    [anon_sym_lt] = ACTIONS(59),
    [anon_sym_LT] = ACTIONS(61),
    [anon_sym_gt] = ACTIONS(59),
    [anon_sym_GT] = ACTIONS(61),
    [anon_sym_le] = ACTIONS(59),
    [anon_sym_LT_EQ] = ACTIONS(59),
    [anon_sym_ge] = ACTIONS(59),
    [anon_sym_GT_EQ] = ACTIONS(59),
    [anon_sym_PLUS] = ACTIONS(63),
    [anon_sym_DASH] = ACTIONS(65),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(65),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(75),
    [anon_sym_RPAREN] = ACTIONS(75),
    [anon_sym_COMMA] = ACTIONS(75),
  },
  [15] = {
    [ts_builtin_sym_end] = ACTIONS(81),
    [sym_el_end] = ACTIONS(81),
    [anon_sym_QMARK] = ACTIONS(81),
    [anon_sym_COLON] = ACTIONS(81),
    [anon_sym_or] = ACTIONS(81),
    [anon_sym_PIPE_PIPE] = ACTIONS(81),
    [anon_sym_and] = ACTIONS(81),
    [anon_sym_AMP_AMP] = ACTIONS(81),
    [anon_sym_eq] = ACTIONS(81),
    [anon_sym_EQ_EQ] = ACTIONS(81),
    [anon_sym_ne] = ACTIONS(81),
    [anon_sym_BANG_EQ] = ACTIONS(81),
    [anon_sym_lt] = ACTIONS(81),
    [anon_sym_LT] = ACTIONS(83),
    [anon_sym_gt] = ACTIONS(81),
    [anon_sym_GT] = ACTIONS(83),
    [anon_sym_le] = ACTIONS(81),
    [anon_sym_LT_EQ] = ACTIONS(81),
    [anon_sym_ge] = ACTIONS(81),
    [anon_sym_GT_EQ] = ACTIONS(81),
    [anon_sym_PLUS] = ACTIONS(83),
    [anon_sym_DASH] = ACTIONS(81),
    [anon_sym_STAR] = ACTIONS(81),
    [anon_sym_SLASH] = ACTIONS(81),
    [anon_sym_div] = ACTIONS(81),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_mod] = ACTIONS(81),
    [anon_sym_PLUS_EQ] = ACTIONS(81),
    [anon_sym_DOT] = ACTIONS(81),
    [anon_sym_LBRACK] = ACTIONS(81),
    [anon_sym_RBRACK] = ACTIONS(81),
    [anon_sym_RPAREN] = ACTIONS(81),
    [anon_sym_COMMA] = ACTIONS(81),
  },
  [16] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_el_end] = ACTIONS(53),
    [anon_sym_QMARK] = ACTIONS(53),
    [anon_sym_COLON] = ACTIONS(53),
    [anon_sym_or] = ACTIONS(53),
    [anon_sym_PIPE_PIPE] = ACTIONS(53),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(53),
    [anon_sym_EQ_EQ] = ACTIONS(53),
    [anon_sym_ne] = ACTIONS(53),
    [anon_sym_BANG_EQ] = ACTIONS(53),
    [anon_sym_lt] = ACTIONS(53),
    [anon_sym_LT] = ACTIONS(69),
    [anon_sym_gt] = ACTIONS(53),
    [anon_sym_GT] = ACTIONS(69),
    [anon_sym_le] = ACTIONS(53),
    [anon_sym_LT_EQ] = ACTIONS(53),
    [anon_sym_ge] = ACTIONS(53),
    [anon_sym_GT_EQ] = ACTIONS(53),
    [anon_sym_PLUS] = ACTIONS(69),
    [anon_sym_DASH] = ACTIONS(53),
    [anon_sym_STAR] = ACTIONS(67),
    [anon_sym_SLASH] = ACTIONS(67),
    [anon_sym_div] = ACTIONS(67),
    [anon_sym_PERCENT] = ACTIONS(67),
    [anon_sym_mod] = ACTIONS(67),
    [anon_sym_PLUS_EQ] = ACTIONS(53),
    [anon_sym_DOT] = ACTIONS(41),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(53),
    [anon_sym_RPAREN] = ACTIONS(53),
    [anon_sym_COMMA] = ACTIONS(53),
  },
  [17] = {
    [ts_builtin_sym_end] = ACTIONS(85),
    [sym_el_end] = ACTIONS(85),
    [anon_sym_QMARK] = ACTIONS(85),
    [anon_sym_COLON] = ACTIONS(85),
    [anon_sym_or] = ACTIONS(85),
    [anon_sym_PIPE_PIPE] = ACTIONS(85),
    [anon_sym_and] = ACTIONS(85),
    [anon_sym_AMP_AMP] = ACTIONS(85),
    [anon_sym_eq] = ACTIONS(85),
    [anon_sym_EQ_EQ] = ACTIONS(85),
    [anon_sym_ne] = ACTIONS(85),
    [anon_sym_BANG_EQ] = ACTIONS(85),
    [anon_sym_lt] = ACTIONS(85),
    [anon_sym_LT] = ACTIONS(87),
    [anon_sym_gt] = ACTIONS(85),
    [anon_sym_GT] = ACTIONS(87),
    [anon_sym_le] = ACTIONS(85),
    [anon_sym_LT_EQ] = ACTIONS(85),
    [anon_sym_ge] = ACTIONS(85),
    [anon_sym_GT_EQ] = ACTIONS(85),
    [anon_sym_PLUS] = ACTIONS(87),
    [anon_sym_DASH] = ACTIONS(85),
    [anon_sym_STAR] = ACTIONS(85),
    [anon_sym_SLASH] = ACTIONS(85),
    [anon_sym_div] = ACTIONS(85),
    [anon_sym_PERCENT] = ACTIONS(85),
    [anon_sym_mod] = ACTIONS(85),
    [anon_sym_PLUS_EQ] = ACTIONS(85),
    [anon_sym_DOT] = ACTIONS(85),
    [anon_sym_LBRACK] = ACTIONS(85),
    [anon_sym_RBRACK] = ACTIONS(85),
    [anon_sym_RPAREN] = ACTIONS(85),
    [anon_sym_COMMA] = ACTIONS(85),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 14,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(89), 1,
      anon_sym_RPAREN,
    ACTIONS(91), 1,
      anon_sym_COMMA,
    STATE(39), 1,
      aux_sym_argument_list_repeat1,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [59] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(93), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [113] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(95), 1,
      anon_sym_COLON,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [166] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(97), 1,
      ts_builtin_sym_end,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [219] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(99), 1,
      sym_el_end,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [272] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(101), 1,
      anon_sym_RPAREN,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [325] = 12,
    ACTIONS(41), 1,
      anon_sym_DOT,
    ACTIONS(43), 1,
      anon_sym_LBRACK,
    ACTIONS(63), 1,
      anon_sym_PLUS,
    ACTIONS(77), 1,
      anon_sym_QMARK,
    ACTIONS(103), 1,
      anon_sym_RBRACK,
    ACTIONS(55), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(61), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(65), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(79), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(57), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(67), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(59), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [378] = 13,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(105), 1,
      anon_sym_RPAREN,
    ACTIONS(107), 1,
      sym_identifier,
    STATE(46), 1,
      sym_argument_list,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(18), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [430] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(109), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(10), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [476] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(111), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(12), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [522] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(113), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(11), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [568] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(115), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(5), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [614] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(117), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(24), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [660] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(119), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(22), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [706] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(121), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(16), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [752] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(123), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(14), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [798] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(125), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(23), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [844] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(127), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(8), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [890] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(129), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(19), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [936] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(131), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(20), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [982] = 11,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(13), 1,
      anon_sym_SQUOTE,
    ACTIONS(15), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_number,
    ACTIONS(21), 1,
      sym_null,
    ACTIONS(133), 1,
      sym_identifier,
    ACTIONS(5), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(7), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(9), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [1028] = 3,
    ACTIONS(91), 1,
      anon_sym_COMMA,
    ACTIONS(135), 1,
      anon_sym_RPAREN,
    STATE(40), 1,
      aux_sym_argument_list_repeat1,
  [1038] = 3,
    ACTIONS(93), 1,
      anon_sym_RPAREN,
    ACTIONS(137), 1,
      anon_sym_COMMA,
    STATE(40), 1,
      aux_sym_argument_list_repeat1,
  [1048] = 1,
    ACTIONS(140), 1,
      ts_builtin_sym_end,
  [1052] = 1,
    ACTIONS(142), 1,
      aux_sym_string_token1,
  [1056] = 1,
    ACTIONS(144), 1,
      aux_sym_string_token2,
  [1060] = 1,
    ACTIONS(146), 1,
      sym_identifier,
  [1064] = 1,
    ACTIONS(148), 1,
      ts_builtin_sym_end,
  [1068] = 1,
    ACTIONS(150), 1,
      anon_sym_RPAREN,
  [1072] = 1,
    ACTIONS(152), 1,
      anon_sym_DQUOTE,
  [1076] = 1,
    ACTIONS(152), 1,
      anon_sym_SQUOTE,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(18)] = 0,
  [SMALL_STATE(19)] = 59,
  [SMALL_STATE(20)] = 113,
  [SMALL_STATE(21)] = 166,
  [SMALL_STATE(22)] = 219,
  [SMALL_STATE(23)] = 272,
  [SMALL_STATE(24)] = 325,
  [SMALL_STATE(25)] = 378,
  [SMALL_STATE(26)] = 430,
  [SMALL_STATE(27)] = 476,
  [SMALL_STATE(28)] = 522,
  [SMALL_STATE(29)] = 568,
  [SMALL_STATE(30)] = 614,
  [SMALL_STATE(31)] = 660,
  [SMALL_STATE(32)] = 706,
  [SMALL_STATE(33)] = 752,
  [SMALL_STATE(34)] = 798,
  [SMALL_STATE(35)] = 844,
  [SMALL_STATE(36)] = 890,
  [SMALL_STATE(37)] = 936,
  [SMALL_STATE(38)] = 982,
  [SMALL_STATE(39)] = 1028,
  [SMALL_STATE(40)] = 1038,
  [SMALL_STATE(41)] = 1048,
  [SMALL_STATE(42)] = 1052,
  [SMALL_STATE(43)] = 1056,
  [SMALL_STATE(44)] = 1060,
  [SMALL_STATE(45)] = 1064,
  [SMALL_STATE(46)] = 1068,
  [SMALL_STATE(47)] = 1072,
  [SMALL_STATE(48)] = 1076,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [23] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_member_expression, 3, 0, 1),
  [25] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_member_expression, 3, 0, 1),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [29] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_literal, 1, 0, 0),
  [31] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_literal, 1, 0, 0),
  [33] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [35] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [37] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expression, 2, 0, 0),
  [39] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expression, 2, 0, 0),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [45] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parenthesized_expression, 3, 0, 0),
  [47] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parenthesized_expression, 3, 0, 0),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3, 0, 0),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expression, 3, 0, 0),
  [55] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [57] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [59] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [61] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [69] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expression, 3, 0, 0),
  [71] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_index_expression, 4, 0, 2),
  [73] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_index_expression, 4, 0, 2),
  [75] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_ternary_expression, 5, 0, 3),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [81] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 5, 0, 4),
  [83] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 5, 0, 4),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 6, 0, 4),
  [87] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 6, 0, 4),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [107] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [109] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [111] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [113] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [115] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [121] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [123] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [125] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [127] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [129] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [131] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [133] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 2, 0, 0),
  [137] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0), SHIFT_REPEAT(36),
  [140] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 3, 0, 0),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [144] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [148] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_el(void) {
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
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
