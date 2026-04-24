#include "player.h"
#include "playerStrategy.h"

class PlayerFactory
{
    public: 
          virtual Player* createPlayer(Symbol symbol, PlayerStrategy* strategy ) = 0; // Pure virtual function to create a player
          virtual ~PlayerFactory() {} // Virtual destructor for proper cleanup
};

class SimplePlayerFactory : public PlayerFactory
{
    public:
        Player* createPlayer(Symbol symbol, PlayerStrategy* strategy) override 
        {
            return new Player(symbol, strategy);
        }
};
