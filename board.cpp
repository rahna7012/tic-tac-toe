#include <iostream>
#include "board.h"
#include "gameContext.h"

Board::Board(int size) : grid(size, vector<Symbol>(size, Symbol::EMPTY)) {
    remainingMoves = size * size; // Initialize remaining moves based on board size
}

bool Board::isValidMove(int row, int col) const
{
    return row >= 0 && row < grid.size() && col >= 0 && col < grid.size() && grid[row][col] == Symbol::EMPTY;
}

void Board::makeMove(int row, int col, Symbol symbol)
{  
    grid[row][col] = symbol;
    notifyMoveMade({row, col}, symbol); // Notify listeners about the move made
    --remainingMoves; // Decrease remaining moves after a valid move
}

void Board::display() const
{
    for (const auto& row : grid) 
    {
        for (const auto& cell : row) 
        {
            char symbolChar = (cell == Symbol::X) ? 'X' : (cell == Symbol::O) ? 'O' : '.';
            cout << symbolChar << " ";
        }
        cout << endl;
    }
}

bool Board::isWinningLine(const vector<Symbol>& line) const
{
    if (line.empty() || line[0] == Symbol::EMPTY) return false;
    for (const auto& cell : line) 
    {
        if (cell != line[0]) return false;
    }
    return true;
}

void Board::checkGameState(GameContext& context, Player& currentPlayer)
{
    // Check rows
    for (const auto& row : grid) 
    {
        if (isWinningLine(row)) 
        {
            context.next(currentPlayer, true);
            notifyGameStateChanged(context.getCurrentState());
            return;
        }
    }

    // Check columns
    for (size_t col = 0; col < grid.size(); ++col) 
    {
        vector<Symbol> column;
        for (size_t row = 0; row < grid.size(); ++row) 
        {
            column.push_back(grid[row][col]);
        }
        if (isWinningLine(column)) 
        {
            context.next(currentPlayer, true);
            notifyGameStateChanged(context.getCurrentState());
            return;
        }
    }

    // Check diagonals
    vector<Symbol> diag1, diag2;
    for (size_t i = 0; i < grid.size(); ++i) 
    {
        diag1.push_back(grid[i][i]);
        diag2.push_back(grid[i][grid.size() - 1 - i]);
    }
    if (isWinningLine(diag1) || isWinningLine(diag2)) 
    {
        context.next(currentPlayer, true);
        notifyGameStateChanged(context.getCurrentState());
        return;
    }

    context.next(currentPlayer, false); // No winner yet
    notifyGameStateChanged(context.getCurrentState());
}

bool Board::isFull() const
{
    return remainingMoves == 0; // Board is full if there are no remaining moves    
}

void Board::addGameEventListener(GameEventListener* listener) 
{
    listeners.push_back(listener);
}

void Board::notifyMoveMade(const Position& position, Symbol symbol) 
{
    for (auto listener : listeners) 
    {
        listener->onMoveMade(position, symbol);
    }
}

void Board::notifyGameStateChanged(GameState* newState) 
{
    for (auto listener : listeners) 
    {
        listener->onGameStateChanged(newState);
    }
}
