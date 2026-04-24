#include "humanPlayerStrategy.h"
#include "TicTacToe.h"
#include <vector>

int main()
{
    // Create player strategies
    PlayerStrategy* playerXStrategy = new HumanPlayerStrategy("Player 1");
    PlayerStrategy* playerOStrategy= new HumanPlayerStrategy("Player 2");
    SimplePlayerFactory playerFactory; // Create a player factory

    // Create a vector of player strategies
    vector<PlayerStrategy*> playerStrategies = {playerXStrategy, playerOStrategy};

    // Create a Tic Tac Toe game with the specified player strategies
    TicTacToe game(3, playerStrategies, &playerFactory);

    // Start the game
    game.play();

    // Clean up dynamically allocated memory
    delete playerXStrategy;
    delete playerOStrategy;

    return 0;
}