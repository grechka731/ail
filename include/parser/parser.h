#pragma once
#include <vector>

#include "ast.h"
#include "lexer/lexer.h"

class Parser {
    Lexer lexer;
    Token curToken;
    Token nextToken;
    std::vector<Node*> allocatedNodes;

    template <typename T> T* create(T* nodePtr) {
        allocatedNodes.push_back(nodePtr);
        return nodePtr;
    }
    void advance();
    Node* parseStatement();

    // value
    Node* parseValue();

    // lowest precedence + -
    Node* parseLowPrecedenceOperators();

    // medium precedence * / %
    Node* parseMediumPrecedenceOperators();

    // high precedence ** sqrt
    Node* parseHighPprecedenceOperators();

    // Highest precedence ()
    Node* parseHighestPrecedenceOperators();

  public:
    Parser(Lexer lex) : lexer(std::move(lex)) {}
    ~Parser();

    std::vector<Node*> parse();
};
