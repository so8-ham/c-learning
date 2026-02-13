#include <stdio.h>

char board[3][3];  // 3x3 tic tac toe board

void Boardgap() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void cheekBoard() {    //create board
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i != 2)
            printf("\n---|---|---\n");
    }
    printf("\n\n");
}

int checkWin() {    //condition for winimg
    // Check rows and columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ')
            return 1;
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != ' ')
            return 1;
    }
    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ')
        return 1;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != ' ')
        return 1;
    
    return 0;
}

int checkDraw() {     //board check
    for (int i = 0; i < 3; i++) 
        for (int j = 0; j < 3; j++) 
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

void StartGame() {     //start condition
    int row, col, player = 1;
    char mark;
    Boardgap();
    cheekBoard();
    
    while (1) {
        player = (player % 2) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';
        
        printf("Player %d (%c), enter row and column (1-3 1-3): ", player, mark);
        scanf("%d %d", &row, &col);
        
        // Adjusting to 0-based indexing
        row--; col--;
        
        if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ') {
            board[row][col] = mark;//to print x and o
            cheekBoard();
            
            if (checkWin()) {
                printf("Player %d (%c) wins!\n", player, mark);
                break;
            } else if (checkDraw()) {
                printf("It's a draw!\n");
                break;
            }
            player++;
        } else {
            printf("Invalid move. Try again.\n");
        }
    }
}

int main() {
    printf("Welcome to Tic-Tac-Toe!\n");
    StartGame();
    return 0;
}
