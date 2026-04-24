#pragma once
#include "player.h"
class GameState;

class GameContext {
    private:
        GameState* currentState;
    public:
        GameContext();
        void setState(GameState* state) { currentState = state; }
        GameState* getCurrentState() const { return currentState; }
        bool isGameOver() const;
        void next(Player& currentPlayer, bool hasWon);
        ~GameContext();// Destructor to clean up the current state
};