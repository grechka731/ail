#pragma once

#include <string>

enum TokenEnum {
    // section
    AT_LOGIC,
    AT_TYPES,
    AT_DECS,
    AT_SURFACE,

    // special tokens
    END_OF_FILE,
    UNKNOWN,

    // symbols
    LPAREN,
    RPAREN,
    LBrace,
    RBrace,
    COMMA,
    NEWLINE,

    // literals and identifiers
    IDENTIFIER,
    INT_LITERAL,
    FLOAT_LITERAL,
    CHAR_LITERAL,
    STRING_LITERAL,

    // keywords
    LET,
    FN,
    CONST,
    TRUE,
    FALSE,

    // operators
    PLUS,
    MINUS,
    STAR,
    SLASH,
    ASSIGN,
    POW,
    SQRT
};

struct Position {
    inline static std::string path = "";
    int row;
    int column;
};

struct Token {
    TokenEnum type;
    Position position;
    std::string_view word;
};
