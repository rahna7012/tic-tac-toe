#include "gameContext.h"
#include "XturnState.h"

GameContext::GameContext()
{
    currentState = new XTurnState(); // Initialize with X's turn
}

bool GameContext::isGameOver() const
{
    return currentState->isGameOver();
}

void GameContext::next(Player& currentPlayer, bool hasWon)
{
    currentState->next(*this, currentPlayer, hasWon);
}

GameContext::~GameContext() 
{
    delete currentState; // Clean up the current state
}