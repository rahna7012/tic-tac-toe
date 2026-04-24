#include <iostream>
#include "humanPlayerStrategy.h"
#include <string>
#include "board.h"
#include <limits>
using namespace std;

HumanPlayerStrategy::HumanPlayerStrategy(const std::string& name) : playerName(name) {}
Position HumanPlayerStrategy::makeMove(Board& board) 
{
            // Implementation for human player move (e.g., get input from user)
            while (true) 
            {
                int row, col;
                cout << playerName << ", enter your move (row and column): ";
                cin >> row >> col;

                 // ✅ First: check input validity
                if (cin.fail()) 
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter numeric values." << endl;
                    continue;
                }

                // ✅ Then: check move validity
                 if (board.isValidMove(row, col)) 
                {
                    return Position(row, col);
                }
                else 
                {
                    cout << "Invalid move. Please try again." << endl;
                }
            }
        
 };