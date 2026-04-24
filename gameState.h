#pragma once
#include "player.h"
#include "gameContext.h"
#include <iostream>
using namespace std;// namespace name

class GameState
{
    public:
        virtual ~GameState() {}
        virtual void next(GameContext& context, Player& currentPlayer, bool hasWon) = 0;
        virtual bool isGameOver() const = 0;
};

std::ostream& operator<<(std::ostream& os, const GameState& state);