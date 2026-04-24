#pragma once
#include "gameState.h"

class OTurnState : public GameState
{
    public:
        void next(GameContext& context, Player& currentPlayer, bool hasWon) override ;
        bool isGameOver() const override ;
};