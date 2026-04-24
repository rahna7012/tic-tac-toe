#include "gameState.h"
#include "XWonState.h"
#include "OWonState.h"
#include "XTurnState.h"
#include "OTurnState.h"

using namespace std;

ostream& operator<<(ostream& os, const GameState& state) 
{
    if (dynamic_cast<const XWonState*>(&state)) 
    {
        os << "X Won State";
    } 
    else if (dynamic_cast<const OWonState*>(&state)) 
    {
        os << "O Won State";
    } 
    else if (dynamic_cast<const XTurnState*>(&state)) 
    {
        os << "X Turn State";
    } 
    else if (dynamic_cast<const OTurnState*>(&state)) 
    {
        os << "O Turn State";
    } 
    else 
    {
        os << "Unknown State";
    }
    return os;
}