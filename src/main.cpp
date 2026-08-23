#include <iostream>
#include <limits>
#include <string>
#include "game.h"

using namespace std;

void playGame()
{
    char board[3][3];
    char currentPlayer = 'X';
    int position;

    initializeBoard(board);

    cout << "\n-------------------------------" << endl;
    cout << "          NEW GAME           " << endl;
    cout << "-------------------------------" << endl;

    displayBoard(board);

    for (int turn = 1; turn <= 9; turn++)
    {
        cout << "\nPlayer " << currentPlayer
             << ", enter position (1-9): ";

        cin >> position;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input. Please enter a number from 1 to 9."
                 << endl;

            turn--;
            continue;
        }

        if (!makeMove(board, position, currentPlayer))
        {
            cout << "Invalid or occupied position. "
                 << "Please choose another position." << endl;

            turn--;
            continue;
        }

        displayBoard(board);

        if (checkWin(board, currentPlayer))
        {
            cout << "\n********************************" << endl;
            cout << "       PLAYER " << currentPlayer << " WINS!" << endl;
            cout << "********************************" << endl;
            return;
        }

        if (checkDraw(board))
        {
            cout << "\n********************************" << endl;
            cout << "          IT'S A DRAW!" << endl;
            cout << "********************************" << endl;
            return;
        }

        if (currentPlayer == 'X')
        {
            currentPlayer = 'O';
        }
        else
        {
            currentPlayer = 'X';
        }
    }
}

int main()
{
    string choice;

    cout << "=============================" << endl;
    cout << "       TIC-TAC-TOE GAME      " << endl;
    cout << "=============================" << endl;

    do
    {
        playGame();

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> choice;

        while (choice != "Y" && choice != "y" &&
               choice != "N" && choice != "n")
        {
            cout << "Invalid choice. Please enter Y or N: ";
            cin >> choice;
        }

    } while (choice == "Y" || choice == "y");

    cout << "\nThank you for playing!" << endl;

    return 0;
}