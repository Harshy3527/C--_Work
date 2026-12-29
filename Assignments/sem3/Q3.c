#include <stdio.h>

#define MAX 100
#define INF 99999
int min(int a, int b){
    if(a<b)return a; 
    return b;
}
void printMatrix(int T[MAX][MAX], int n)
{
    int i, j;
    printf("\nTransitive Closure Matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
}

int main() {
    int adj[MAX][MAX];
    int n;
    printf("Enter no. of vertices : ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (adj[i][k] != 0 && adj[k][j] != 0) 
                    adj[i][j] = adj[i][j]|| (adj[i][k] && adj[k][j]);
                
            }
        }
    }
    printMatrix(adj, n);
}
