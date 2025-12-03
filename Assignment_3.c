#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
    
};
void printBoard() {
    printf("\n\n");
    printf("  %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf(" ---|---|---\n");
    printf("  %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf(" ---|---|---\n");
    printf("  %c | %c | %c \n\n", board[2][0], board[2][1], board[2][2]);
}
int checkWin() {
    // Rows
    for(int i = 0; i < 3; i++)
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;

    // Columns
    for(int i = 0; i < 3; i++)
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return 1;

    // Diagonals
    if(board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;

    if(board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    return 0;
}
int isDraw() {
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            if(board[i][j] != 'X' && board[i][j] != 'O')
                return 0;
    return 1;
}
int main() {
    int choice, row, col;
    char turn = 'X';
    int gameOver = 0;

    printf("\n===== TIC TAC TOE GAME =====\n");
    printf("Player 1 = X\nPlayer 2 = O\n");

    while(!gameOver) {
        printBoard();
        printf("Player %c, enter a number (1-9): ", turn);
        scanf("%d", &choice);

        if(choice < 1 || choice > 9) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if(board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Box already filled! Try again.\n");
            continue;
        }

        board[row][col] = turn;

        if(checkWin()) {
            printBoard();
            printf("Player %c WINS! 🎉\n", turn);
            gameOver = 1;
        }
        else if(isDraw()) {
            printBoard();
            printf("It's a DRAW! 🤝\n");
            gameOver = 1;
        }
        else {
            turn = (turn == 'X') ? 'O' : 'X';
        }
    }
    return 0;
}
