#include <stdio.h>
#define INF 99999
struct Edge {
    int u, v, w;
};
int main() {
    int n, m, src, i, j, dist[20];
    struct Edge e[100];
    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);
    printf("Enter edges (u v weight):\n");
    for (i = 0; i < m; i++)
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w);
    printf("Enter source: ");
    scanf("%d", &src);
    for (i = 0; i < n; i++)
        dist[i] = INF;
    dist[src] = 0;
    for (i = 1; i < n; i++)
        for (j = 0; j < m; j++) 
            if (dist[e[j].u] != INF &&
                dist[e[j].u] + e[j].w < dist[e[j].v])
                dist[e[j].v] = dist[e[j].u] + e[j].w;
    for (j = 0; j < m; j++)
        if (dist[e[j].u] != INF &&
            dist[e[j].u] + e[j].w < dist[e[j].v]) {
            printf("Negative weight cycle detected\n");
            return 0;
        }

    printf("Shortest distances:\n");
    for (i = 0; i < n; i++)
        printf("%d -> %d = %d\n", src, i, dist[i]);

    return 0;
}