#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

void printBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}


int checkWin(char mark) {
    
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == mark && board[i][1] == mark && board[i][2] == mark) ||
            (board[0][i] == mark && board[1][i] == mark && board[2][i] == mark)) {
            return 1;
        }
    }
   
    if ((board[0][0] == mark && board[1][1] == mark && board[2][2] == mark) ||
        (board[0][2] == mark && board[1][1] == mark && board[2][0] == mark)) {
        return 1;
    }
    return 0;
}


int findWinningMove(char mark) {
    int row, col;

    for (int i = 1; i <= 9; i++) {

        row = (i - 1) / 3;
        col = (i - 1) % 3;

        if (board[row][col] != 'X' && board[row][col] != 'O') {

            board[row][col] = mark;

            if (checkWin(mark)) {
                board[row][col] = i + '0';
                return i;
            }

            board[row][col] = i + '0';
        }
    }

    return -1;
}


void computerMove() {
    int choice;

    choice = findWinningMove('O');

    if (choice == -1) {
        choice = findWinningMove('X');
    }

    if (choice == -1) {
        int row, col;

        do {
            choice = (rand() % 9) + 1;
            row = (choice - 1) / 3;
            col = (choice - 1) % 3;
        } while (board[row][col] == 'X' || board[row][col] == 'O');
    }

    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    printf("Computer (O) chose slot %d.\n", choice);
    board[row][col] = 'O';
}


int main() {
    int choice;
    int turn = 0;
   
    srand(time(NULL));

    printf("=== Tic-Tac-Toe: You (X) vs Computer (O) ===\n");

    while (turn < 9) {
        printBoard();

        if (turn % 2 == 0) {
           
            printf("Your turn (X), enter a slot number (1-9): ");
            fflush(stdout);

            if (scanf("%d", &choice) != 1 || choice < 1 || choice > 9) {
                printf("Invalid input! Please enter a number between 1 and 9.\n");
                while (getchar() != '\n'); // Clear bad input
                continue;
            }

            int row = (choice - 1) / 3;
            int col = (choice - 1) % 3;

            if (board[row][col] == 'X' || board[row][col] == 'O') {
                printf("Slot already taken! Choose another.\n");
                continue;
            }

            board[row][col] = 'X';

            if (checkWin('X')) {
                printBoard();
                printf("Congratulations! You win!\n");
                return 0;
            }
        } else {
          
            computerMove();

            if (checkWin('O')) {
                printBoard();
                printf("Computer wins! Better luck next time.\n");
                return 0;
            }
        }

        turn++;
    }


    printBoard();
    printf("It's a draw!\n");

    return 0;
}