#include "OTurnState.h"
#include "OWonState.h"
#include "XWonState.h"
#include "XTurnState.h"

void OTurnState::next(GameContext& context, Player& currentPlayer, bool hasWon)
{
        if (hasWon) 
        {
                if(currentPlayer.getSymbol() == Symbol::O) 
                {
                    context.setState(new OWonState());
                } 
                else 
                {
                    context.setState(new XWonState());
                }
        } 
        else 
        {
                context.setState(new XTurnState());
        }
}

bool OTurnState::isGameOver() const 
{
    return false; // The game is not over during O's turn
}