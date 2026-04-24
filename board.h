#include "symbol.h"
#include "player.h"
#include "gameEventListener.h"
#include <vector>
using namespace std;

class GameContext;
class Board
{
    private:
            vector<vector<Symbol>> grid;
            int remainingMoves;
            vector<GameEventListener*> listeners; // List of game event listeners
    public:
        Board(int size) ;
        bool isValidMove(int row, int col) const;
        void makeMove(int row, int col, Symbol symbol);
        void display() const;
        bool isWinningLine(const vector<Symbol>& line) const;
        void checkGameState(GameContext& context, Player& currentPlayer);
        bool isFull() const;
        void addGameEventListener(GameEventListener* listener);
        void notifyMoveMade(const Position& position, Symbol symbol);
        void notifyGameStateChanged(GameState* newState);
};