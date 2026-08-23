#include <iostream>
#include "game.h"

using namespace std;

void initializeBoard(char board[3][3])
{
    char position = '1';

    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            board[row][column] = position++;
        }
    }
}

void displayBoard(const char board[3][3])
{
    cout << "\n";
    cout << "     |     |     " << endl;
    cout << "  " << board[0][0] << "  |  " << board[0][1] << "  |  " << board[0][2] << endl;
    cout << "-----+-----+-----" << endl;
    cout << "  " << board[1][0] << "  |  " << board[1][1] << "  |  " << board[1][2] << endl;
    cout << "-----+-----+-----" << endl;
    cout << "  " << board[2][0] << "  |  " << board[2][1] << "  |  " << board[2][2] << endl;
    cout << "     |     |     " << endl;
}

bool makeMove(char board[3][3], int position, char player)
{
    if (position < 1 || position > 9)
    {
        return false;
    }

    int row = (position - 1) / 3;
    int column = (position - 1) % 3;

    if (board[row][column] == 'X' || board[row][column] == 'O')
    {
        return false;
    }

    board[row][column] = player;

    return true;
}

bool checkWin(const char board[3][3], char player)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
        {
            return true;
        }

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
        {
            return true;
        }
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
    {
        return true;
    }

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
    {
        return true;
    }

    return false;
}

bool checkDraw(const char board[3][3])
{
    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            if (board[row][column] != 'X' &&
                board[row][column] != 'O')
            {
                return false;
            }
        }
    }

    return true;
}