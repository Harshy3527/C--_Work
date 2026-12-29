#include <stdio.h>

#define MAX 100
#define INF 9999
int min(int a, int b){
    if(a<b)return a; 
    return b;
}
void printMatrix(int dist[MAX][MAX], int n) {
    int i, j;

    printf("\nAll-Pairs Shortest Distance Matrix:\n");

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
    int dist[MAX][MAX];
    int n;
    printf("Enter no. of vertices : ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &dist[i][j]);
        }
    }

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    printMatrix(dist, n);
}
