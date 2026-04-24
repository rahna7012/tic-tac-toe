#include "player.h"

Player::Player(Symbol symbol, PlayerStrategy* strategy) : symbol(symbol), playerStrategy(strategy) {}

Symbol Player::getSymbol() const {
    return symbol;
}

PlayerStrategy* Player::getPlayerStrategy() const {
    return playerStrategy;
}