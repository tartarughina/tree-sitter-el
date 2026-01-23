module.exports = grammar({
  name: "el",

  extras: $ => [/\s+/],

  conflicts: $ => [
    [$.function_call, $._expression],
  ],

  precedences: $ => [
    [
      'member',
      'unary',
      'multiplicative',
      'additive',
      'relational',
      'equality',
      'and',
      'or',
      'ternary',
    ],
  ],

  rules: {
    // Entry point - can be with or without delimiters
    expression: $ => choice(
      seq($.immediate_start, $._expression, $.el_end),
      seq($.deferred_start, $._expression, $.el_end),
      $._expression,
    ),

    immediate_start: $ => '${',
    deferred_start: $ => '#{',
    el_end: $ => '}',

    _expression: $ => choice(
      $.ternary_expression,
      $.binary_expression,
      $.unary_expression,
      $.member_expression,
      $.index_expression,
      $.method_call,
      $.function_call,
      $.identifier,
      $.literal,
      $.parenthesized_expression,
    ),

    ternary_expression: $ => prec.right('ternary', seq(
      field('condition', $._expression),
      '?',
      field('consequence', $._expression),
      ':',
      field('alternative', $._expression),
    )),

    binary_expression: $ => choice(
      prec.left('or', seq($._expression, choice('or', '||'), $._expression)),
      prec.left('and', seq($._expression, choice('and', '&&'), $._expression)),
      prec.left('equality', seq($._expression, choice('eq', '==', 'ne', '!='), $._expression)),
      prec.left('relational', seq($._expression, choice('lt', '<', 'gt', '>', 'le', '<=', 'ge', '>='), $._expression)),
      prec.left('additive', seq($._expression, choice('+', '-'), $._expression)),
      prec.left('multiplicative', seq($._expression, choice('*', '/', 'div', '%', 'mod'), $._expression)),
      prec.left('additive', seq($._expression, '+=', $._expression)),
    ),

    unary_expression: $ => prec('unary', choice(
      seq('!', $._expression),
      seq('not', $._expression),
      seq('-', $._expression),
      seq('empty', $._expression),
    )),

    member_expression: $ => prec.left('member', seq(
      field('object', $._expression),
      '.',
      field('property', $.identifier),
    )),

    index_expression: $ => prec.left('member', seq(
      field('object', $._expression),
      '[',
      field('index', $._expression),
      ']',
    )),

    method_call: $ => prec.left('member', seq(
      field('object', $._expression),
      '.',
      field('method', $.identifier),
      '(',
      optional($.argument_list),
      ')',
    )),

    // JSTL function call like fn:length(list)
    function_call: $ => seq(
      field('namespace', $.identifier),
      ':',
      field('function', $.identifier),
      '(',
      optional($.argument_list),
      ')',
    ),

    argument_list: $ => seq(
      $._expression,
      repeat(seq(',', $._expression)),
    ),

    parenthesized_expression: $ => seq('(', $._expression, ')'),

    identifier: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    literal: $ => choice(
      $.string,
      $.number,
      $.boolean,
      $.null,
    ),

    string: $ => choice(
      seq("'", /[^']*/, "'"),
      seq('"', /[^"]*/, '"'),
    ),

    number: $ => /\d+(\.\d+)?/,

    boolean: $ => choice('true', 'false'),

    null: $ => 'null',
  },
});
