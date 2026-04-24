#pragma once
#include "symbol.h"
class PlayerStrategy; // Forward declaration of PlayerStrategy
class Player
{
    private: 
        Symbol symbol;
        PlayerStrategy* playerStrategy;
    public:
        Player(Symbol symbol, PlayerStrategy* strategy);
        Symbol getSymbol() const;
        PlayerStrategy* getPlayerStrategy() const;
};