
#include <iostream>
#include "TicTacToe.h"
using namespace std;

TicTacToe::TicTacToe(int boardSize, vector<PlayerStrategy*> playerStrategies, PlayerFactory* playerFactory) : board(boardSize), currentPlayerIndex(0)
{
    // Initialize players and game context as needed
    for(int i=0; i < playerStrategies.size(); ++i) 
    {
        Symbol symbol = (i == 0) ? Symbol::X : Symbol::O; // Assuming two players: X and O
        players.push_back(playerFactory->createPlayer(symbol, playerStrategies[i]));
    }
}

Player* TicTacToe::getCurrentPlayer() const 
        {
            return players[currentPlayerIndex];
        }

void TicTacToe::switchPlayer() 
        {
            currentPlayerIndex = (currentPlayerIndex + 1) % players.size();
        }

void TicTacToe::play()
        {
            // Implementation for playing Tic Tac Toe
            while (!gameContext.isGameOver()) 
            {
                // ✅ Check draw BEFORE asking player input
                if (board.isFull()) 
                {
                    cout << "It's a draw!" << endl;
                    break;
                }

                board.display();
                Player* currentPlayer = getCurrentPlayer();
                Position move = currentPlayer->getPlayerStrategy()->makeMove(board);
                board.makeMove(move.row, move.col, currentPlayer->getSymbol());
                board.checkGameState(gameContext, *currentPlayer);
                if (!gameContext.isGameOver()) 
                {
                    switchPlayer();
                }
            }
            board.display(); // Display final board state
            announceResult(); // Announce the result of the game
        }

void TicTacToe::announceResult() 
        {
            if (gameContext.isGameOver()) 
            {
                // Determine the winner and announce the result
                // This can be done by checking the current state of the game context
                // and printing the appropriate message based on who won or if it's a draw
                GameState* currentState = gameContext.getCurrentState();
                cout<< *currentState << endl; // Print the current game state (e.g., X Won, O Won, or Draw)
            }
        }