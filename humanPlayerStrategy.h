#include "playerStrategy.h"
#include <string>
using namespace std;

class HumanPlayerStrategy : public PlayerStrategy
{
    private:
        string playerName; // Optional: Store player's name for better user experience
    public:
        HumanPlayerStrategy(const std::string& name);
        Position makeMove(Board& board) override;
};