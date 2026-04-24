#pragma once
#include "gameState.h"

class OWonState : public GameState
{
    public:
        void next(GameContext& context, Player& currentPlayer, bool hasWon) override 
        {
        }
        bool isGameOver() const override 
        {
            return true; // The game is over when O wins
        }
};