
#include <stdio.h>

#define INF 99999
#define MAX 100


int main()
{
    int n, i, j, k;
    int dist[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the weight matrix (99999 for no edge):\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            scanf("%d", &dist[i][j]);
    }

    for (k = 0; k < n; k++)
    {
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (dist[i][k] != INF &&
                    dist[k][j] != INF)
                {
                    int distance = dist[i][k] + dist[k][j];

                    if (distance < dist[i][j])
                        dist[i][j] = distance;
                }
            }
        }
    }

    printMatrix(dist, n);

    return 0;
}
