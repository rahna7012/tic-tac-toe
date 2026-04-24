#include "position.h"
#include "gameState.h"
#include <iostream>
using namespace std;

class GameEventListener 
{
    public:
        virtual void onMoveMade(const Position& position, Symbol symbol) = 0;
        virtual void onGameStateChanged(GameState* newState) = 0;
        virtual ~GameEventListener() = default; // Virtual destructor for proper cleanup
};

class ConsoleGameEventListener : public GameEventListener 
{
    public:
        void onMoveMade(const Position& position, Symbol symbol) override 
        {
            char symbolChar = (symbol == Symbol::X) ? 'X' : (symbol == Symbol::O) ? 'O' : '.';
            cout << "Move made at (" << position.row << ", " << position.col << ") with symbol: " << symbolChar << endl;
        }

        void onGameStateChanged(GameState* newState) override 
        {
            // Implement logic to handle game state changes, such as announcing the winner or a draw
            // This can be done by checking the type of newState and printing appropriate messages
            if(newState) 
            {
                // Example: Check if the new state indicates a win or a draw and print messages accordingly
                // This is just a placeholder and should be implemented based on the actual game states defined in your project
                cout << "Game state changed to: " << *newState << endl;
            }
        }
};
