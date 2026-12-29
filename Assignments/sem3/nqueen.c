#include <stdio.h>
#include <stdlib.h>
int board[20], n, count = 0;
int isSafe(int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return 0;
    }
    return 1;
}

void printBoard() {
    printf("Solution %d:\n", ++count); 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%c ", (board[i] == j) ? 'Q' : '.');
        printf("\n");
    }
    printf("\n");
}

void solve(int row) {
    if (row == n) {
        printBoard(); 
        return;
    }    
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col)) {
            board[row] = col; 
            solve(row + 1);  
        }
    }
}

int main() {
    printf("Enter N: "); scanf("%d", &n);
    solve(0);
    if (count == 0)
        printf("No solution\n");
    else
        printf("Total solutions: %d\n", count);

    return 0;
}