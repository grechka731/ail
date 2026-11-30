#pragma once
#include "token.h"
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>

struct Token;

class Lexer {
    size_t _start = 0;
    size_t _currect = 0;

    Position position{0, 0};

    std::string _file;

    char checkNextSymbol();
    void goNextSymbol();
    char getCurSymbol();
    char getSymbol(size_t poition);

    inline void scanSpace();
    inline Token scanSection();
    inline Token scanIdentifier();
    inline Token scanNumLiteral();
    inline Token scanStrLiteral();
    inline Token scanCharLiteral();
    inline Token scanSymbol();

    Token stringToToken(std::string_view str);

  public:
    explicit Lexer(std::string file) : _file(std::move(file)) {};
    Token nextToken();
    Position getCurrentPosition(){return position;};
};
