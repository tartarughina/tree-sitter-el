#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 46
#define LARGE_STATE_COUNT 19
#define SYMBOL_COUNT 59
#define ALIAS_COUNT 0
#define TOKEN_COUNT 45
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 7
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 5

enum ts_symbol_identifiers {
  anon_sym_QMARK = 1,
  anon_sym_COLON = 2,
  anon_sym_or = 3,
  anon_sym_PIPE_PIPE = 4,
  anon_sym_and = 5,
  anon_sym_AMP_AMP = 6,
  anon_sym_eq = 7,
  anon_sym_EQ_EQ = 8,
  anon_sym_ne = 9,
  anon_sym_BANG_EQ = 10,
  anon_sym_lt = 11,
  anon_sym_LT = 12,
  anon_sym_gt = 13,
  anon_sym_GT = 14,
  anon_sym_le = 15,
  anon_sym_LT_EQ = 16,
  anon_sym_ge = 17,
  anon_sym_GT_EQ = 18,
  anon_sym_PLUS = 19,
  anon_sym_DASH = 20,
  anon_sym_STAR = 21,
  anon_sym_SLASH = 22,
  anon_sym_div = 23,
  anon_sym_PERCENT = 24,
  anon_sym_mod = 25,
  anon_sym_PLUS_EQ = 26,
  anon_sym_BANG = 27,
  anon_sym_not = 28,
  anon_sym_empty = 29,
  anon_sym_DOT = 30,
  anon_sym_LBRACK = 31,
  anon_sym_RBRACK = 32,
  anon_sym_LPAREN = 33,
  anon_sym_RPAREN = 34,
  anon_sym_COMMA = 35,
  sym_identifier = 36,
  anon_sym_SQUOTE = 37,
  aux_sym_string_token1 = 38,
  anon_sym_DQUOTE = 39,
  aux_sym_string_token2 = 40,
  sym_number = 41,
  anon_sym_true = 42,
  anon_sym_false = 43,
  sym_null = 44,
  sym_expression = 45,
  sym__expression = 46,
  sym_ternary_expression = 47,
  sym_binary_expression = 48,
  sym_unary_expression = 49,
  sym_member_expression = 50,
  sym_index_expression = 51,
  sym_method_call = 52,
  sym_argument_list = 53,
  sym_parenthesized_expression = 54,
  sym_literal = 55,
  sym_string = 56,
  sym_boolean = 57,
  aux_sym_argument_list_repeat1 = 58,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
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
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(35);
      ADVANCE_MAP(
        '!', 63,
        '"', 93,
        '%', 59,
        '&', 2,
        '\'', 90,
        '(', 71,
        ')', 72,
        '*', 56,
        '+', 54,
        ',', 73,
        '-', 55,
        '.', 68,
        '/', 57,
        ':', 37,
        '<', 47,
        '=', 4,
        '>', 49,
        '?', 36,
        '[', 69,
        ']', 70,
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
        '|', 31,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(96);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '!', 62,
        '"', 93,
        '\'', 90,
        '(', 71,
        ')', 72,
        '-', 55,
        'e', 80,
        'f', 74,
        'n', 81,
        't', 83,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(96);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 2:
      if (lookahead == '&') ADVANCE(41);
      END_STATE();
    case 3:
      if (lookahead == '=') ADVANCE(45);
      END_STATE();
    case 4:
      if (lookahead == '=') ADVANCE(43);
      END_STATE();
    case 5:
      if (lookahead == 'a') ADVANCE(15);
      END_STATE();
    case 6:
      if (lookahead == 'd') ADVANCE(40);
      END_STATE();
    case 7:
      if (lookahead == 'd') ADVANCE(60);
      END_STATE();
    case 8:
      if (lookahead == 'e') ADVANCE(52);
      if (lookahead == 't') ADVANCE(48);
      END_STATE();
    case 9:
      if (lookahead == 'e') ADVANCE(50);
      if (lookahead == 't') ADVANCE(46);
      END_STATE();
    case 10:
      if (lookahead == 'e') ADVANCE(44);
      END_STATE();
    case 11:
      if (lookahead == 'e') ADVANCE(44);
      if (lookahead == 'o') ADVANCE(26);
      if (lookahead == 'u') ADVANCE(17);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(98);
      END_STATE();
    case 13:
      if (lookahead == 'e') ADVANCE(100);
      END_STATE();
    case 14:
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 15:
      if (lookahead == 'l') ADVANCE(25);
      END_STATE();
    case 16:
      if (lookahead == 'l') ADVANCE(102);
      END_STATE();
    case 17:
      if (lookahead == 'l') ADVANCE(16);
      END_STATE();
    case 18:
      if (lookahead == 'm') ADVANCE(21);
      if (lookahead == 'q') ADVANCE(42);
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
      if (lookahead == 'q') ADVANCE(42);
      END_STATE();
    case 23:
      if (lookahead == 'r') ADVANCE(38);
      END_STATE();
    case 24:
      if (lookahead == 'r') ADVANCE(28);
      END_STATE();
    case 25:
      if (lookahead == 's') ADVANCE(13);
      END_STATE();
    case 26:
      if (lookahead == 't') ADVANCE(64);
      END_STATE();
    case 27:
      if (lookahead == 't') ADVANCE(30);
      END_STATE();
    case 28:
      if (lookahead == 'u') ADVANCE(12);
      END_STATE();
    case 29:
      if (lookahead == 'v') ADVANCE(58);
      END_STATE();
    case 30:
      if (lookahead == 'y') ADVANCE(66);
      END_STATE();
    case 31:
      if (lookahead == '|') ADVANCE(39);
      END_STATE();
    case 32:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(32);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 33:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(97);
      END_STATE();
    case 34:
      if (eof) ADVANCE(35);
      ADVANCE_MAP(
        '!', 3,
        '%', 59,
        '&', 2,
        '(', 71,
        ')', 72,
        '*', 56,
        '+', 54,
        ',', 73,
        '-', 55,
        '.', 68,
        '/', 57,
        ':', 37,
        '<', 47,
        '=', 4,
        '>', 49,
        '?', 36,
        '[', 69,
        ']', 70,
        'a', 19,
        'd', 14,
        'e', 22,
        'g', 8,
        'l', 9,
        'm', 20,
        'n', 10,
        'o', 23,
        '|', 31,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(34);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_or);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_and);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_eq);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_ne);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_lt);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(51);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_gt);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(53);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_le);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_ge);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '=') ADVANCE(61);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_div);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(anon_sym_mod);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_PLUS_EQ);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(45);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_not);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_not);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_empty);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_empty);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(77);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(101);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(84);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(103);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(78);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(82);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(85);
      if (lookahead == 'u') ADVANCE(79);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(86);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(87);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(65);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(88);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(91);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(92);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(92);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(94);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(95);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(95);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(33);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(96);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(97);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_true);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_false);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_null);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_null);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 1},
  [2] = {.lex_state = 34},
  [3] = {.lex_state = 34},
  [4] = {.lex_state = 34},
  [5] = {.lex_state = 34},
  [6] = {.lex_state = 34},
  [7] = {.lex_state = 34},
  [8] = {.lex_state = 34},
  [9] = {.lex_state = 34},
  [10] = {.lex_state = 34},
  [11] = {.lex_state = 34},
  [12] = {.lex_state = 34},
  [13] = {.lex_state = 34},
  [14] = {.lex_state = 34},
  [15] = {.lex_state = 34},
  [16] = {.lex_state = 34},
  [17] = {.lex_state = 34},
  [18] = {.lex_state = 34},
  [19] = {.lex_state = 34},
  [20] = {.lex_state = 34},
  [21] = {.lex_state = 34},
  [22] = {.lex_state = 34},
  [23] = {.lex_state = 34},
  [24] = {.lex_state = 1},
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
  [37] = {.lex_state = 0},
  [38] = {.lex_state = 0},
  [39] = {.lex_state = 91},
  [40] = {.lex_state = 0},
  [41] = {.lex_state = 94},
  [42] = {.lex_state = 0},
  [43] = {.lex_state = 0},
  [44] = {.lex_state = 32},
  [45] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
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
    [sym__expression] = STATE(20),
    [sym_ternary_expression] = STATE(20),
    [sym_binary_expression] = STATE(20),
    [sym_unary_expression] = STATE(20),
    [sym_member_expression] = STATE(20),
    [sym_index_expression] = STATE(20),
    [sym_method_call] = STATE(20),
    [sym_parenthesized_expression] = STATE(20),
    [sym_literal] = STATE(20),
    [sym_string] = STATE(3),
    [sym_boolean] = STATE(3),
    [anon_sym_DASH] = ACTIONS(3),
    [anon_sym_BANG] = ACTIONS(3),
    [anon_sym_not] = ACTIONS(5),
    [anon_sym_empty] = ACTIONS(5),
    [anon_sym_LPAREN] = ACTIONS(7),
    [sym_identifier] = ACTIONS(9),
    [anon_sym_SQUOTE] = ACTIONS(11),
    [anon_sym_DQUOTE] = ACTIONS(13),
    [sym_number] = ACTIONS(15),
    [anon_sym_true] = ACTIONS(17),
    [anon_sym_false] = ACTIONS(17),
    [sym_null] = ACTIONS(19),
  },
  [2] = {
    [ts_builtin_sym_end] = ACTIONS(21),
    [anon_sym_QMARK] = ACTIONS(21),
    [anon_sym_COLON] = ACTIONS(21),
    [anon_sym_or] = ACTIONS(21),
    [anon_sym_PIPE_PIPE] = ACTIONS(21),
    [anon_sym_and] = ACTIONS(21),
    [anon_sym_AMP_AMP] = ACTIONS(21),
    [anon_sym_eq] = ACTIONS(21),
    [anon_sym_EQ_EQ] = ACTIONS(21),
    [anon_sym_ne] = ACTIONS(21),
    [anon_sym_BANG_EQ] = ACTIONS(21),
    [anon_sym_lt] = ACTIONS(21),
    [anon_sym_LT] = ACTIONS(23),
    [anon_sym_gt] = ACTIONS(21),
    [anon_sym_GT] = ACTIONS(23),
    [anon_sym_le] = ACTIONS(21),
    [anon_sym_LT_EQ] = ACTIONS(21),
    [anon_sym_ge] = ACTIONS(21),
    [anon_sym_GT_EQ] = ACTIONS(21),
    [anon_sym_PLUS] = ACTIONS(23),
    [anon_sym_DASH] = ACTIONS(21),
    [anon_sym_STAR] = ACTIONS(21),
    [anon_sym_SLASH] = ACTIONS(21),
    [anon_sym_div] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(21),
    [anon_sym_mod] = ACTIONS(21),
    [anon_sym_PLUS_EQ] = ACTIONS(21),
    [anon_sym_DOT] = ACTIONS(21),
    [anon_sym_LBRACK] = ACTIONS(21),
    [anon_sym_RBRACK] = ACTIONS(21),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_RPAREN] = ACTIONS(21),
    [anon_sym_COMMA] = ACTIONS(21),
  },
  [3] = {
    [ts_builtin_sym_end] = ACTIONS(27),
    [anon_sym_QMARK] = ACTIONS(27),
    [anon_sym_COLON] = ACTIONS(27),
    [anon_sym_or] = ACTIONS(27),
    [anon_sym_PIPE_PIPE] = ACTIONS(27),
    [anon_sym_and] = ACTIONS(27),
    [anon_sym_AMP_AMP] = ACTIONS(27),
    [anon_sym_eq] = ACTIONS(27),
    [anon_sym_EQ_EQ] = ACTIONS(27),
    [anon_sym_ne] = ACTIONS(27),
    [anon_sym_BANG_EQ] = ACTIONS(27),
    [anon_sym_lt] = ACTIONS(27),
    [anon_sym_LT] = ACTIONS(29),
    [anon_sym_gt] = ACTIONS(27),
    [anon_sym_GT] = ACTIONS(29),
    [anon_sym_le] = ACTIONS(27),
    [anon_sym_LT_EQ] = ACTIONS(27),
    [anon_sym_ge] = ACTIONS(27),
    [anon_sym_GT_EQ] = ACTIONS(27),
    [anon_sym_PLUS] = ACTIONS(29),
    [anon_sym_DASH] = ACTIONS(27),
    [anon_sym_STAR] = ACTIONS(27),
    [anon_sym_SLASH] = ACTIONS(27),
    [anon_sym_div] = ACTIONS(27),
    [anon_sym_PERCENT] = ACTIONS(27),
    [anon_sym_mod] = ACTIONS(27),
    [anon_sym_PLUS_EQ] = ACTIONS(27),
    [anon_sym_DOT] = ACTIONS(27),
    [anon_sym_LBRACK] = ACTIONS(27),
    [anon_sym_RBRACK] = ACTIONS(27),
    [anon_sym_RPAREN] = ACTIONS(27),
    [anon_sym_COMMA] = ACTIONS(27),
  },
  [4] = {
    [ts_builtin_sym_end] = ACTIONS(31),
    [anon_sym_QMARK] = ACTIONS(31),
    [anon_sym_COLON] = ACTIONS(31),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_PIPE_PIPE] = ACTIONS(31),
    [anon_sym_and] = ACTIONS(31),
    [anon_sym_AMP_AMP] = ACTIONS(31),
    [anon_sym_eq] = ACTIONS(31),
    [anon_sym_EQ_EQ] = ACTIONS(31),
    [anon_sym_ne] = ACTIONS(31),
    [anon_sym_BANG_EQ] = ACTIONS(31),
    [anon_sym_lt] = ACTIONS(31),
    [anon_sym_LT] = ACTIONS(33),
    [anon_sym_gt] = ACTIONS(31),
    [anon_sym_GT] = ACTIONS(33),
    [anon_sym_le] = ACTIONS(31),
    [anon_sym_LT_EQ] = ACTIONS(31),
    [anon_sym_ge] = ACTIONS(31),
    [anon_sym_GT_EQ] = ACTIONS(31),
    [anon_sym_PLUS] = ACTIONS(33),
    [anon_sym_DASH] = ACTIONS(31),
    [anon_sym_STAR] = ACTIONS(31),
    [anon_sym_SLASH] = ACTIONS(31),
    [anon_sym_div] = ACTIONS(31),
    [anon_sym_PERCENT] = ACTIONS(31),
    [anon_sym_mod] = ACTIONS(31),
    [anon_sym_PLUS_EQ] = ACTIONS(31),
    [anon_sym_DOT] = ACTIONS(31),
    [anon_sym_LBRACK] = ACTIONS(31),
    [anon_sym_RBRACK] = ACTIONS(31),
    [anon_sym_RPAREN] = ACTIONS(31),
    [anon_sym_COMMA] = ACTIONS(31),
  },
  [5] = {
    [ts_builtin_sym_end] = ACTIONS(35),
    [anon_sym_QMARK] = ACTIONS(35),
    [anon_sym_COLON] = ACTIONS(35),
    [anon_sym_or] = ACTIONS(35),
    [anon_sym_PIPE_PIPE] = ACTIONS(35),
    [anon_sym_and] = ACTIONS(35),
    [anon_sym_AMP_AMP] = ACTIONS(35),
    [anon_sym_eq] = ACTIONS(35),
    [anon_sym_EQ_EQ] = ACTIONS(35),
    [anon_sym_ne] = ACTIONS(35),
    [anon_sym_BANG_EQ] = ACTIONS(35),
    [anon_sym_lt] = ACTIONS(35),
    [anon_sym_LT] = ACTIONS(37),
    [anon_sym_gt] = ACTIONS(35),
    [anon_sym_GT] = ACTIONS(37),
    [anon_sym_le] = ACTIONS(35),
    [anon_sym_LT_EQ] = ACTIONS(35),
    [anon_sym_ge] = ACTIONS(35),
    [anon_sym_GT_EQ] = ACTIONS(35),
    [anon_sym_PLUS] = ACTIONS(37),
    [anon_sym_DASH] = ACTIONS(35),
    [anon_sym_STAR] = ACTIONS(35),
    [anon_sym_SLASH] = ACTIONS(35),
    [anon_sym_div] = ACTIONS(35),
    [anon_sym_PERCENT] = ACTIONS(35),
    [anon_sym_mod] = ACTIONS(35),
    [anon_sym_PLUS_EQ] = ACTIONS(35),
    [anon_sym_DOT] = ACTIONS(35),
    [anon_sym_LBRACK] = ACTIONS(35),
    [anon_sym_RBRACK] = ACTIONS(35),
    [anon_sym_RPAREN] = ACTIONS(35),
    [anon_sym_COMMA] = ACTIONS(35),
  },
  [6] = {
    [ts_builtin_sym_end] = ACTIONS(39),
    [anon_sym_QMARK] = ACTIONS(39),
    [anon_sym_COLON] = ACTIONS(39),
    [anon_sym_or] = ACTIONS(39),
    [anon_sym_PIPE_PIPE] = ACTIONS(39),
    [anon_sym_and] = ACTIONS(39),
    [anon_sym_AMP_AMP] = ACTIONS(39),
    [anon_sym_eq] = ACTIONS(39),
    [anon_sym_EQ_EQ] = ACTIONS(39),
    [anon_sym_ne] = ACTIONS(39),
    [anon_sym_BANG_EQ] = ACTIONS(39),
    [anon_sym_lt] = ACTIONS(39),
    [anon_sym_LT] = ACTIONS(41),
    [anon_sym_gt] = ACTIONS(39),
    [anon_sym_GT] = ACTIONS(41),
    [anon_sym_le] = ACTIONS(39),
    [anon_sym_LT_EQ] = ACTIONS(39),
    [anon_sym_ge] = ACTIONS(39),
    [anon_sym_GT_EQ] = ACTIONS(39),
    [anon_sym_PLUS] = ACTIONS(41),
    [anon_sym_DASH] = ACTIONS(39),
    [anon_sym_STAR] = ACTIONS(39),
    [anon_sym_SLASH] = ACTIONS(39),
    [anon_sym_div] = ACTIONS(39),
    [anon_sym_PERCENT] = ACTIONS(39),
    [anon_sym_mod] = ACTIONS(39),
    [anon_sym_PLUS_EQ] = ACTIONS(39),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(39),
    [anon_sym_RPAREN] = ACTIONS(39),
    [anon_sym_COMMA] = ACTIONS(39),
  },
  [7] = {
    [ts_builtin_sym_end] = ACTIONS(47),
    [anon_sym_QMARK] = ACTIONS(47),
    [anon_sym_COLON] = ACTIONS(47),
    [anon_sym_or] = ACTIONS(47),
    [anon_sym_PIPE_PIPE] = ACTIONS(47),
    [anon_sym_and] = ACTIONS(47),
    [anon_sym_AMP_AMP] = ACTIONS(47),
    [anon_sym_eq] = ACTIONS(47),
    [anon_sym_EQ_EQ] = ACTIONS(47),
    [anon_sym_ne] = ACTIONS(47),
    [anon_sym_BANG_EQ] = ACTIONS(47),
    [anon_sym_lt] = ACTIONS(47),
    [anon_sym_LT] = ACTIONS(49),
    [anon_sym_gt] = ACTIONS(47),
    [anon_sym_GT] = ACTIONS(49),
    [anon_sym_le] = ACTIONS(47),
    [anon_sym_LT_EQ] = ACTIONS(47),
    [anon_sym_ge] = ACTIONS(47),
    [anon_sym_GT_EQ] = ACTIONS(47),
    [anon_sym_PLUS] = ACTIONS(49),
    [anon_sym_DASH] = ACTIONS(47),
    [anon_sym_STAR] = ACTIONS(47),
    [anon_sym_SLASH] = ACTIONS(47),
    [anon_sym_div] = ACTIONS(47),
    [anon_sym_PERCENT] = ACTIONS(47),
    [anon_sym_mod] = ACTIONS(47),
    [anon_sym_PLUS_EQ] = ACTIONS(47),
    [anon_sym_DOT] = ACTIONS(47),
    [anon_sym_LBRACK] = ACTIONS(47),
    [anon_sym_RBRACK] = ACTIONS(47),
    [anon_sym_RPAREN] = ACTIONS(47),
    [anon_sym_COMMA] = ACTIONS(47),
  },
  [8] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(55),
    [anon_sym_EQ_EQ] = ACTIONS(55),
    [anon_sym_ne] = ACTIONS(55),
    [anon_sym_BANG_EQ] = ACTIONS(55),
    [anon_sym_lt] = ACTIONS(57),
    [anon_sym_LT] = ACTIONS(59),
    [anon_sym_gt] = ACTIONS(57),
    [anon_sym_GT] = ACTIONS(59),
    [anon_sym_le] = ACTIONS(57),
    [anon_sym_LT_EQ] = ACTIONS(57),
    [anon_sym_ge] = ACTIONS(57),
    [anon_sym_GT_EQ] = ACTIONS(57),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [9] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(51),
    [anon_sym_AMP_AMP] = ACTIONS(51),
    [anon_sym_eq] = ACTIONS(55),
    [anon_sym_EQ_EQ] = ACTIONS(55),
    [anon_sym_ne] = ACTIONS(55),
    [anon_sym_BANG_EQ] = ACTIONS(55),
    [anon_sym_lt] = ACTIONS(57),
    [anon_sym_LT] = ACTIONS(59),
    [anon_sym_gt] = ACTIONS(57),
    [anon_sym_GT] = ACTIONS(59),
    [anon_sym_le] = ACTIONS(57),
    [anon_sym_LT_EQ] = ACTIONS(57),
    [anon_sym_ge] = ACTIONS(57),
    [anon_sym_GT_EQ] = ACTIONS(57),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [10] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(51),
    [anon_sym_AMP_AMP] = ACTIONS(51),
    [anon_sym_eq] = ACTIONS(51),
    [anon_sym_EQ_EQ] = ACTIONS(51),
    [anon_sym_ne] = ACTIONS(51),
    [anon_sym_BANG_EQ] = ACTIONS(51),
    [anon_sym_lt] = ACTIONS(57),
    [anon_sym_LT] = ACTIONS(59),
    [anon_sym_gt] = ACTIONS(57),
    [anon_sym_GT] = ACTIONS(59),
    [anon_sym_le] = ACTIONS(57),
    [anon_sym_LT_EQ] = ACTIONS(57),
    [anon_sym_ge] = ACTIONS(57),
    [anon_sym_GT_EQ] = ACTIONS(57),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [11] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(51),
    [anon_sym_AMP_AMP] = ACTIONS(51),
    [anon_sym_eq] = ACTIONS(51),
    [anon_sym_EQ_EQ] = ACTIONS(51),
    [anon_sym_ne] = ACTIONS(51),
    [anon_sym_BANG_EQ] = ACTIONS(51),
    [anon_sym_lt] = ACTIONS(51),
    [anon_sym_LT] = ACTIONS(67),
    [anon_sym_gt] = ACTIONS(51),
    [anon_sym_GT] = ACTIONS(67),
    [anon_sym_le] = ACTIONS(51),
    [anon_sym_LT_EQ] = ACTIONS(51),
    [anon_sym_ge] = ACTIONS(51),
    [anon_sym_GT_EQ] = ACTIONS(51),
    [anon_sym_PLUS] = ACTIONS(67),
    [anon_sym_DASH] = ACTIONS(51),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(51),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [12] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(51),
    [anon_sym_AMP_AMP] = ACTIONS(51),
    [anon_sym_eq] = ACTIONS(51),
    [anon_sym_EQ_EQ] = ACTIONS(51),
    [anon_sym_ne] = ACTIONS(51),
    [anon_sym_BANG_EQ] = ACTIONS(51),
    [anon_sym_lt] = ACTIONS(51),
    [anon_sym_LT] = ACTIONS(67),
    [anon_sym_gt] = ACTIONS(51),
    [anon_sym_GT] = ACTIONS(67),
    [anon_sym_le] = ACTIONS(51),
    [anon_sym_LT_EQ] = ACTIONS(51),
    [anon_sym_ge] = ACTIONS(51),
    [anon_sym_GT_EQ] = ACTIONS(51),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [13] = {
    [ts_builtin_sym_end] = ACTIONS(69),
    [anon_sym_QMARK] = ACTIONS(69),
    [anon_sym_COLON] = ACTIONS(69),
    [anon_sym_or] = ACTIONS(69),
    [anon_sym_PIPE_PIPE] = ACTIONS(69),
    [anon_sym_and] = ACTIONS(69),
    [anon_sym_AMP_AMP] = ACTIONS(69),
    [anon_sym_eq] = ACTIONS(69),
    [anon_sym_EQ_EQ] = ACTIONS(69),
    [anon_sym_ne] = ACTIONS(69),
    [anon_sym_BANG_EQ] = ACTIONS(69),
    [anon_sym_lt] = ACTIONS(69),
    [anon_sym_LT] = ACTIONS(71),
    [anon_sym_gt] = ACTIONS(69),
    [anon_sym_GT] = ACTIONS(71),
    [anon_sym_le] = ACTIONS(69),
    [anon_sym_LT_EQ] = ACTIONS(69),
    [anon_sym_ge] = ACTIONS(69),
    [anon_sym_GT_EQ] = ACTIONS(69),
    [anon_sym_PLUS] = ACTIONS(71),
    [anon_sym_DASH] = ACTIONS(69),
    [anon_sym_STAR] = ACTIONS(69),
    [anon_sym_SLASH] = ACTIONS(69),
    [anon_sym_div] = ACTIONS(69),
    [anon_sym_PERCENT] = ACTIONS(69),
    [anon_sym_mod] = ACTIONS(69),
    [anon_sym_PLUS_EQ] = ACTIONS(69),
    [anon_sym_DOT] = ACTIONS(69),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(69),
    [anon_sym_RPAREN] = ACTIONS(69),
    [anon_sym_COMMA] = ACTIONS(69),
  },
  [14] = {
    [ts_builtin_sym_end] = ACTIONS(51),
    [anon_sym_QMARK] = ACTIONS(51),
    [anon_sym_COLON] = ACTIONS(51),
    [anon_sym_or] = ACTIONS(51),
    [anon_sym_PIPE_PIPE] = ACTIONS(51),
    [anon_sym_and] = ACTIONS(51),
    [anon_sym_AMP_AMP] = ACTIONS(51),
    [anon_sym_eq] = ACTIONS(51),
    [anon_sym_EQ_EQ] = ACTIONS(51),
    [anon_sym_ne] = ACTIONS(51),
    [anon_sym_BANG_EQ] = ACTIONS(51),
    [anon_sym_lt] = ACTIONS(51),
    [anon_sym_LT] = ACTIONS(67),
    [anon_sym_gt] = ACTIONS(51),
    [anon_sym_GT] = ACTIONS(67),
    [anon_sym_le] = ACTIONS(51),
    [anon_sym_LT_EQ] = ACTIONS(51),
    [anon_sym_ge] = ACTIONS(51),
    [anon_sym_GT_EQ] = ACTIONS(51),
    [anon_sym_PLUS] = ACTIONS(67),
    [anon_sym_DASH] = ACTIONS(51),
    [anon_sym_STAR] = ACTIONS(51),
    [anon_sym_SLASH] = ACTIONS(51),
    [anon_sym_div] = ACTIONS(51),
    [anon_sym_PERCENT] = ACTIONS(51),
    [anon_sym_mod] = ACTIONS(51),
    [anon_sym_PLUS_EQ] = ACTIONS(51),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(51),
    [anon_sym_RPAREN] = ACTIONS(51),
    [anon_sym_COMMA] = ACTIONS(51),
  },
  [15] = {
    [ts_builtin_sym_end] = ACTIONS(73),
    [anon_sym_QMARK] = ACTIONS(73),
    [anon_sym_COLON] = ACTIONS(73),
    [anon_sym_or] = ACTIONS(73),
    [anon_sym_PIPE_PIPE] = ACTIONS(73),
    [anon_sym_and] = ACTIONS(73),
    [anon_sym_AMP_AMP] = ACTIONS(73),
    [anon_sym_eq] = ACTIONS(73),
    [anon_sym_EQ_EQ] = ACTIONS(73),
    [anon_sym_ne] = ACTIONS(73),
    [anon_sym_BANG_EQ] = ACTIONS(73),
    [anon_sym_lt] = ACTIONS(73),
    [anon_sym_LT] = ACTIONS(75),
    [anon_sym_gt] = ACTIONS(73),
    [anon_sym_GT] = ACTIONS(75),
    [anon_sym_le] = ACTIONS(73),
    [anon_sym_LT_EQ] = ACTIONS(73),
    [anon_sym_ge] = ACTIONS(73),
    [anon_sym_GT_EQ] = ACTIONS(73),
    [anon_sym_PLUS] = ACTIONS(75),
    [anon_sym_DASH] = ACTIONS(73),
    [anon_sym_STAR] = ACTIONS(73),
    [anon_sym_SLASH] = ACTIONS(73),
    [anon_sym_div] = ACTIONS(73),
    [anon_sym_PERCENT] = ACTIONS(73),
    [anon_sym_mod] = ACTIONS(73),
    [anon_sym_PLUS_EQ] = ACTIONS(73),
    [anon_sym_DOT] = ACTIONS(73),
    [anon_sym_LBRACK] = ACTIONS(73),
    [anon_sym_RBRACK] = ACTIONS(73),
    [anon_sym_RPAREN] = ACTIONS(73),
    [anon_sym_COMMA] = ACTIONS(73),
  },
  [16] = {
    [ts_builtin_sym_end] = ACTIONS(77),
    [anon_sym_QMARK] = ACTIONS(79),
    [anon_sym_COLON] = ACTIONS(77),
    [anon_sym_or] = ACTIONS(81),
    [anon_sym_PIPE_PIPE] = ACTIONS(81),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(55),
    [anon_sym_EQ_EQ] = ACTIONS(55),
    [anon_sym_ne] = ACTIONS(55),
    [anon_sym_BANG_EQ] = ACTIONS(55),
    [anon_sym_lt] = ACTIONS(57),
    [anon_sym_LT] = ACTIONS(59),
    [anon_sym_gt] = ACTIONS(57),
    [anon_sym_GT] = ACTIONS(59),
    [anon_sym_le] = ACTIONS(57),
    [anon_sym_LT_EQ] = ACTIONS(57),
    [anon_sym_ge] = ACTIONS(57),
    [anon_sym_GT_EQ] = ACTIONS(57),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RBRACK] = ACTIONS(77),
    [anon_sym_RPAREN] = ACTIONS(77),
    [anon_sym_COMMA] = ACTIONS(77),
  },
  [17] = {
    [ts_builtin_sym_end] = ACTIONS(83),
    [anon_sym_QMARK] = ACTIONS(83),
    [anon_sym_COLON] = ACTIONS(83),
    [anon_sym_or] = ACTIONS(83),
    [anon_sym_PIPE_PIPE] = ACTIONS(83),
    [anon_sym_and] = ACTIONS(83),
    [anon_sym_AMP_AMP] = ACTIONS(83),
    [anon_sym_eq] = ACTIONS(83),
    [anon_sym_EQ_EQ] = ACTIONS(83),
    [anon_sym_ne] = ACTIONS(83),
    [anon_sym_BANG_EQ] = ACTIONS(83),
    [anon_sym_lt] = ACTIONS(83),
    [anon_sym_LT] = ACTIONS(85),
    [anon_sym_gt] = ACTIONS(83),
    [anon_sym_GT] = ACTIONS(85),
    [anon_sym_le] = ACTIONS(83),
    [anon_sym_LT_EQ] = ACTIONS(83),
    [anon_sym_ge] = ACTIONS(83),
    [anon_sym_GT_EQ] = ACTIONS(83),
    [anon_sym_PLUS] = ACTIONS(85),
    [anon_sym_DASH] = ACTIONS(83),
    [anon_sym_STAR] = ACTIONS(83),
    [anon_sym_SLASH] = ACTIONS(83),
    [anon_sym_div] = ACTIONS(83),
    [anon_sym_PERCENT] = ACTIONS(83),
    [anon_sym_mod] = ACTIONS(83),
    [anon_sym_PLUS_EQ] = ACTIONS(83),
    [anon_sym_DOT] = ACTIONS(83),
    [anon_sym_LBRACK] = ACTIONS(83),
    [anon_sym_RBRACK] = ACTIONS(83),
    [anon_sym_RPAREN] = ACTIONS(83),
    [anon_sym_COMMA] = ACTIONS(83),
  },
  [18] = {
    [aux_sym_argument_list_repeat1] = STATE(37),
    [anon_sym_QMARK] = ACTIONS(79),
    [anon_sym_or] = ACTIONS(81),
    [anon_sym_PIPE_PIPE] = ACTIONS(81),
    [anon_sym_and] = ACTIONS(53),
    [anon_sym_AMP_AMP] = ACTIONS(53),
    [anon_sym_eq] = ACTIONS(55),
    [anon_sym_EQ_EQ] = ACTIONS(55),
    [anon_sym_ne] = ACTIONS(55),
    [anon_sym_BANG_EQ] = ACTIONS(55),
    [anon_sym_lt] = ACTIONS(57),
    [anon_sym_LT] = ACTIONS(59),
    [anon_sym_gt] = ACTIONS(57),
    [anon_sym_GT] = ACTIONS(59),
    [anon_sym_le] = ACTIONS(57),
    [anon_sym_LT_EQ] = ACTIONS(57),
    [anon_sym_ge] = ACTIONS(57),
    [anon_sym_GT_EQ] = ACTIONS(57),
    [anon_sym_PLUS] = ACTIONS(61),
    [anon_sym_DASH] = ACTIONS(63),
    [anon_sym_STAR] = ACTIONS(65),
    [anon_sym_SLASH] = ACTIONS(65),
    [anon_sym_div] = ACTIONS(65),
    [anon_sym_PERCENT] = ACTIONS(65),
    [anon_sym_mod] = ACTIONS(65),
    [anon_sym_PLUS_EQ] = ACTIONS(63),
    [anon_sym_DOT] = ACTIONS(43),
    [anon_sym_LBRACK] = ACTIONS(45),
    [anon_sym_RPAREN] = ACTIONS(87),
    [anon_sym_COMMA] = ACTIONS(89),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 12,
    ACTIONS(43), 1,
      anon_sym_DOT,
    ACTIONS(45), 1,
      anon_sym_LBRACK,
    ACTIONS(61), 1,
      anon_sym_PLUS,
    ACTIONS(79), 1,
      anon_sym_QMARK,
    ACTIONS(53), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(59), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(63), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(81), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(91), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
    ACTIONS(55), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(65), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(57), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [54] = 12,
    ACTIONS(43), 1,
      anon_sym_DOT,
    ACTIONS(45), 1,
      anon_sym_LBRACK,
    ACTIONS(61), 1,
      anon_sym_PLUS,
    ACTIONS(79), 1,
      anon_sym_QMARK,
    ACTIONS(93), 1,
      ts_builtin_sym_end,
    ACTIONS(53), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(59), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(63), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(81), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(55), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(65), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(57), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [107] = 12,
    ACTIONS(43), 1,
      anon_sym_DOT,
    ACTIONS(45), 1,
      anon_sym_LBRACK,
    ACTIONS(61), 1,
      anon_sym_PLUS,
    ACTIONS(79), 1,
      anon_sym_QMARK,
    ACTIONS(95), 1,
      anon_sym_RPAREN,
    ACTIONS(53), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(59), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(63), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(81), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(55), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(65), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(57), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [160] = 12,
    ACTIONS(43), 1,
      anon_sym_DOT,
    ACTIONS(45), 1,
      anon_sym_LBRACK,
    ACTIONS(61), 1,
      anon_sym_PLUS,
    ACTIONS(79), 1,
      anon_sym_QMARK,
    ACTIONS(97), 1,
      anon_sym_COLON,
    ACTIONS(53), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(59), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(63), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(81), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(55), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(65), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(57), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [213] = 12,
    ACTIONS(43), 1,
      anon_sym_DOT,
    ACTIONS(45), 1,
      anon_sym_LBRACK,
    ACTIONS(61), 1,
      anon_sym_PLUS,
    ACTIONS(79), 1,
      anon_sym_QMARK,
    ACTIONS(99), 1,
      anon_sym_RBRACK,
    ACTIONS(53), 2,
      anon_sym_and,
      anon_sym_AMP_AMP,
    ACTIONS(59), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(63), 2,
      anon_sym_DASH,
      anon_sym_PLUS_EQ,
    ACTIONS(81), 2,
      anon_sym_or,
      anon_sym_PIPE_PIPE,
    ACTIONS(55), 4,
      anon_sym_eq,
      anon_sym_EQ_EQ,
      anon_sym_ne,
      anon_sym_BANG_EQ,
    ACTIONS(65), 5,
      anon_sym_STAR,
      anon_sym_SLASH,
      anon_sym_div,
      anon_sym_PERCENT,
      anon_sym_mod,
    ACTIONS(57), 6,
      anon_sym_lt,
      anon_sym_gt,
      anon_sym_le,
      anon_sym_LT_EQ,
      anon_sym_ge,
      anon_sym_GT_EQ,
  [266] = 13,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(101), 1,
      anon_sym_RPAREN,
    ACTIONS(103), 1,
      sym_identifier,
    STATE(43), 1,
      sym_argument_list,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [318] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(6), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [364] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(107), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [410] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(109), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [456] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(111), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [502] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(113), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [548] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(115), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [594] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(117), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [640] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(119), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [686] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(121), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [732] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(123), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(3), 2,
      sym_string,
      sym_boolean,
    STATE(21), 9,
      sym__expression,
      sym_ternary_expression,
      sym_binary_expression,
      sym_unary_expression,
      sym_member_expression,
      sym_index_expression,
      sym_method_call,
      sym_parenthesized_expression,
      sym_literal,
  [778] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(125), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [824] = 11,
    ACTIONS(7), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_SQUOTE,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_number,
    ACTIONS(19), 1,
      sym_null,
    ACTIONS(127), 1,
      sym_identifier,
    ACTIONS(3), 2,
      anon_sym_DASH,
      anon_sym_BANG,
    ACTIONS(5), 2,
      anon_sym_not,
      anon_sym_empty,
    ACTIONS(17), 2,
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
  [870] = 3,
    ACTIONS(89), 1,
      anon_sym_COMMA,
    ACTIONS(129), 1,
      anon_sym_RPAREN,
    STATE(38), 1,
      aux_sym_argument_list_repeat1,
  [880] = 3,
    ACTIONS(91), 1,
      anon_sym_RPAREN,
    ACTIONS(131), 1,
      anon_sym_COMMA,
    STATE(38), 1,
      aux_sym_argument_list_repeat1,
  [890] = 1,
    ACTIONS(134), 1,
      aux_sym_string_token1,
  [894] = 1,
    ACTIONS(136), 1,
      anon_sym_SQUOTE,
  [898] = 1,
    ACTIONS(138), 1,
      aux_sym_string_token2,
  [902] = 1,
    ACTIONS(136), 1,
      anon_sym_DQUOTE,
  [906] = 1,
    ACTIONS(140), 1,
      anon_sym_RPAREN,
  [910] = 1,
    ACTIONS(142), 1,
      sym_identifier,
  [914] = 1,
    ACTIONS(144), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(19)] = 0,
  [SMALL_STATE(20)] = 54,
  [SMALL_STATE(21)] = 107,
  [SMALL_STATE(22)] = 160,
  [SMALL_STATE(23)] = 213,
  [SMALL_STATE(24)] = 266,
  [SMALL_STATE(25)] = 318,
  [SMALL_STATE(26)] = 364,
  [SMALL_STATE(27)] = 410,
  [SMALL_STATE(28)] = 456,
  [SMALL_STATE(29)] = 502,
  [SMALL_STATE(30)] = 548,
  [SMALL_STATE(31)] = 594,
  [SMALL_STATE(32)] = 640,
  [SMALL_STATE(33)] = 686,
  [SMALL_STATE(34)] = 732,
  [SMALL_STATE(35)] = 778,
  [SMALL_STATE(36)] = 824,
  [SMALL_STATE(37)] = 870,
  [SMALL_STATE(38)] = 880,
  [SMALL_STATE(39)] = 890,
  [SMALL_STATE(40)] = 894,
  [SMALL_STATE(41)] = 898,
  [SMALL_STATE(42)] = 902,
  [SMALL_STATE(43)] = 906,
  [SMALL_STATE(44)] = 910,
  [SMALL_STATE(45)] = 914,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [21] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_member_expression, 3, 0, 1),
  [23] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_member_expression, 3, 0, 1),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [27] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_literal, 1, 0, 0),
  [29] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_literal, 1, 0, 0),
  [31] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [33] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [35] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parenthesized_expression, 3, 0, 0),
  [37] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parenthesized_expression, 3, 0, 0),
  [39] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expression, 2, 0, 0),
  [41] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expression, 2, 0, 0),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [47] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3, 0, 0),
  [49] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expression, 3, 0, 0),
  [53] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [55] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [57] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [59] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [61] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [67] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expression, 3, 0, 0),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 5, 0, 4),
  [71] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 5, 0, 4),
  [73] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_index_expression, 4, 0, 2),
  [75] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_index_expression, 4, 0, 2),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_ternary_expression, 5, 0, 3),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 6, 0, 4),
  [85] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 6, 0, 4),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [91] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [103] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [107] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [109] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [111] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [113] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [115] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [121] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [123] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [125] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [127] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 2, 0, 0),
  [131] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0), SHIFT_REPEAT(36),
  [134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [144] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
