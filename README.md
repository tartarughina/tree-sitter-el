# tree-sitter-el

Tree-sitter grammar for JSP/JSF Expression Language (EL).

## Features

Supports EL 3.0 syntax including:

- Property access: `user.name`
- Index access: `list[0]`, `map['key']`
- Method calls: `list.size()`, `str.substring(0, 5)`
- Literals: strings, numbers, booleans, null
- Operators: arithmetic, comparison, logical
- EL keywords: `and`, `or`, `not`, `eq`, `ne`, `lt`, `gt`, `le`, `ge`, `div`, `mod`, `empty`
- Ternary expressions: `condition ? 'yes' : 'no'`

## Usage

This grammar is designed to be used as an injection language in JSP/JSF parsers for content inside `${...}` and `#{...}` expressions.

## License

MIT
