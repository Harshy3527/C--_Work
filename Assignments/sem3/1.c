#include <stdio.h>

#define INF 99999
#define MAX 100

void printMatrix(int dist[MAX][MAX], int n) {
    int i, j;

    printf("\nShortest Distance Matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (dist[i][j] == INF)
                printf("%7s", "INF");
            else
                printf("%7d", dist[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int n, i, j, k, step;
    int W[MAX][MAX], L[MAX][MAX], temp[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the weight matrix (99999 for no edge):\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &W[i][j]);
            L[i][j] = W[i][j];
        }
    }

    for (step = 1; step < n - 1; step++) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                temp[i][j] = L[i][j];

                for (k = 0; k < n; k++) {
                    if (L[i][k] != INF && W[k][j] != INF) {
                        temp[i][j] = min(temp[i][j], L[i][k]+W[k][j]); 
                    }
                }
            }
        }

        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++)
                L[i][j] = temp[i][j];
        }
    }

    printMatrix(L, n);

    return 0;
}
