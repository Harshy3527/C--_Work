#include <stdio.h>
#define INF 99999

int main() {
    int n, cost[20][20], vis[20] = {0};
    int i, j, edges = 0, min, u, v, total = 0;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);
    vis[0] = 1;
    while (edges < n - 1) {
         min = INF;
        for (i = 0; i < n; i++)
            if (vis[i])
                for (j = 0; j < n; j++)
                    if (!vis[j] && cost[i][j] && cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }

        printf("%d - %d : %d\n", u, v, min);
        total += min;
        vis[v] = 1;
        edges++;
    }

    printf("Minimum Cost = %d\n", total);
    return 0;
}