#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
/*
    Tic-Tac-Toe (Player X vs Computer O)
    The board reset, printing, free-space count and winner message are done.
    Implement playerMove(), computerMove() and checkWinner().
*/
char board[3][3];
const char PLAYER = 'X';
const char COMPUTER = 'O';

void resetBoard();
void printBoard();
int checkFreeSpaces();
void playerMove();
void computerMove();
char checkWinner();
void printWinner(char);

int main()
{
    char winner = ' ';
    char response = ' ';

    do
    {
        winner = ' ';
        response = ' ';
        resetBoard();

        while(winner == ' ' && checkFreeSpaces() != 0)
        {
            printBoard();

            playerMove();
            winner = checkWinner();
            if(winner != ' ' || checkFreeSpaces() == 0) break;

            computerMove();
            winner = checkWinner();
            if(winner != ' ' || checkFreeSpaces() == 0) break;
        }

        printBoard();
        printWinner(winner);

        printf("\nWould you like to play again? (Y/N): ");
        scanf(" %c", &response);
        response = toupper(response);
    } while (response == 'Y');

    printf("Thanks for playing!");

    return 0;
}

/* ================= done for you ================= */
void resetBoard()
{
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            board[i][j] = ' ';
}
void printBoard()
{
    printf(" %c | %c | %c ", board[0][0], board[0][1], board[0][2]);
    printf("\n---|---|---\n");
    printf(" %c | %c | %c ", board[1][0], board[1][1], board[1][2]);
    printf("\n---|---|---\n");
    printf(" %c | %c | %c ", board[2][0], board[2][1], board[2][2]);
    printf("\n");
}
int checkFreeSpaces()
{
    int freeSpaces = 9;
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            if(board[i][j] != ' ') freeSpaces--;
    return freeSpaces;
}
void printWinner(char winner)
{
    if(winner == PLAYER) printf("YOU WIN!");
    else if(winner == COMPUTER) printf("YOU LOSE!");
    else printf("IT'S A TIE!");
}

/* ===================== YOUR TURN ===================== */
void playerMove()
{
    // TODO: ask the player for a row (1-3) and column (1-3); convert to 0-based.
    //       If that cell is empty, place PLAYER there; otherwise ask again.
}
void computerMove()
{
    // TODO: seed rand() with time(0), then pick a random empty cell
    //       (rand() % 3 for row and column) and place COMPUTER there.
}
char checkWinner()
{
    // TODO: check all rows, columns, and both diagonals.
    //       Return PLAYER or COMPUTER if one of them fills a line; otherwise return ' '.
    return ' ';
}
