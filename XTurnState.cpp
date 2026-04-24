#include "XTurnState.h"
#include "OWonState.h"
#include "XWonState.h"
#include "OTurnState.h"

void XTurnState::next(GameContext& context, Player& currentPlayer, bool hasWon)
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
        context.setState(new OTurnState());
    }
}

bool XTurnState::isGameOver() const 
{
    return false; // The game is not over during X's turn
}