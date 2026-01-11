; Keywords
[
  "and"
  "or"
  "not"
  "eq"
  "ne"
  "lt"
  "gt"
  "le"
  "ge"
  "div"
  "mod"
  "empty"
] @keyword

; Literals
(string) @string
(number) @number
(boolean) @constant.builtin
(null) @constant.builtin

; Identifiers
(identifier) @variable

; Method calls
(method_call
  method: (identifier) @function.method)

; Member access
(member_expression
  property: (identifier) @property)

; Operators
[
  "+"
  "-"
  "*"
  "/"
  "%"
  "+="
  "=="
  "!="
  "<"
  ">"
  "<="
  ">="
  "&&"
  "||"
  "!"
] @operator

; Ternary
[
  "?"
  ":"
] @operator

; Punctuation
[
  "."
  ","
] @punctuation.delimiter

[
  "("
  ")"
  "["
  "]"
] @punctuation.bracket
