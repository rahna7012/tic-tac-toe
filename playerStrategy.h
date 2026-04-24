#pragma once
#include "position.h"
class Board; // Forward declaration of Board

class PlayerStrategy
{
    public:
        virtual Position makeMove(Board& board) = 0; // Pure virtual function to be implemented by derived classes

        virtual ~PlayerStrategy() {} // Virtual destructor for proper cleanup
        
};