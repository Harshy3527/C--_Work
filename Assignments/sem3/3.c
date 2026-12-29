#include <stdio.h>

#define MAX 100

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

int main()
{
    int n, i, j, k;
    int T[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (0 or 1):\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            scanf("%d", &T[i][j]);
    }

    for (k = 0; k < n; k++)
    {
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                T[i][j] = T[i][j] ||
                          (T[i][k] && T[k][j]);
            }
        }
    }

    printMatrix(T, n);

    return 0;
}
