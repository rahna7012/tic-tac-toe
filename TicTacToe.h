#include "boardGames.h"
#include "board.h"
#include "gameContext.h"
#include "playerFactory.h"
#include "gameState.h"

class TicTacToe : public BoardGames
{
    private:
        // Add any necessary member variables (e.g., Board, GameContext, Players)
        Board board;
        GameContext gameContext;   
        vector<Player*> players; // Assuming you have a Player class and a way to create players
        int currentPlayerIndex; // To keep track of whose turn it is

    public:
        TicTacToe(int boardSize, vector<PlayerStrategy*> playerStrategies, PlayerFactory* playerFactory);
        Player* getCurrentPlayer() const;
        void switchPlayer();
        void play() override;
        void announceResult(); // Announce the result of the game
};