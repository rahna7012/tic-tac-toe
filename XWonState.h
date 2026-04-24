#pragma once
#include "gameState.h"

class XWonState : public GameState
{
    public:
        void next(GameContext& context, Player& currentPlayer, bool hasWon) override 
        {
        }
        bool isGameOver() const override 
        {
            return true; // The game is over when X wins
        }
};