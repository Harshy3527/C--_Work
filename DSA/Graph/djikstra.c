#include <stdio.h>
#define INF 99999

int main() {
    int n, cost[20][20], dist[20], vis[20] = {0};
    int i, j, u, min, src;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);
    printf("Enter source: ");
    scanf("%d", &src);
    for (i = 0; i < n; i++)
        dist[i] = cost[src][i] ? cost[src][i] : INF;
    dist[src] = 0;
    for (i = 0; i < n - 1; i++) {
        min = INF;
        u = -1;
        for (j = 0; j < n; j++)
            if (!vis[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        if (u == -1) break;
        vis[u] = 1;
        for (j = 0; j < n; j++)
            if (!vis[j] && cost[u][j] &&
                dist[u] + cost[u][j] < dist[j])
                dist[j] = dist[u] + cost[u][j];
    }
    printf("Shortest distances:\n");
    for (i = 0; i < n; i++)
        printf("%d -> %d = %d\n", src, i, dist[i]);
    return 0;
}