#ifndef GAME_H
#define GAME_H

void initializeBoard(char board[3][3]);
void displayBoard(const char board[3][3]);
bool makeMove(char board[3][3], int position, char player);
bool checkWin(const char board[3][3], char player);
bool checkDraw(const char board[3][3]);

#endif