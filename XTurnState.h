#pragma once
#include "gameState.h"

class XTurnState : public GameState
{
    public:
        void next(GameContext& context, Player& currentPlayer, bool hasWon) override ;
        bool isGameOver() const override ;
};  