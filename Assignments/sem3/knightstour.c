#include <stdio.h>
#define N 5 
int board[N][N];
int moveX[8] = { 2, 1, -1, -2, -2, -1,  1,  2 };
int moveY[8] = { 1, 2,  2,  1, -1, -2, -2, -1 };

int isSafe(int x, int y) {
    return (x >= 0 && x < N && y >= 0 && y < N && board[x][y] == -1);
}

void printBoard() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%2d ", board[i][j]);
        }
        printf("\n");
    }
}

int solveKT(int x, int y, int step) {
    if (step == N * N)
        return 1;
    for (int k = 0; k < 8; k++) {
        int nextX = x + moveX[k]; 
        int nextY = y + moveY[k];
        if (isSafe(nextX, nextY)) {
            board[nextX][nextY] = step; 
            if (solveKT(nextX, nextY, step + 1)) 
                return 1;
            board[nextX][nextY] = -1; 
        }
    }
    return 0; 
}

int main() {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            board[i][j] = -1;

    board[0][0] = 0;
    if (solveKT(0, 0, 1))
        printBoard();
    else
        printf("No solution exists.\n");
    return 0;
}