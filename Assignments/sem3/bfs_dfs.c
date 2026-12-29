#include <stdio.h>

#define MAX 100

int adj[MAX][MAX], vis[MAX], q[MAX], n;

void bfs(int start) {
    int front = 0, rear = 0;
    vis[start] = 1;
    q[rear++] = start;

    while (front < rear) {
        int u = q[front++];
        printf("%d ", u);

        for (int v = 0; v < n; v++) {
            if (adj[u][v] && !vis[v]) {
                vis[v] = 1;
                q[rear++] = v;
            }
        }
    }
}

void dfs(int u) {
    vis[u] = 1;
    printf("%d ", u);

    for (int v = 0; v < n; v++) {
        if (adj[u][v] && !vis[v]) {
            dfs(v);
        }
    }
}

int main() {
    int e, u, v, start;
    scanf("%d %d", &n, &e);

    for (int i = 0; i < e; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1; // remove adj[v][u] = 1 for a directed graph
    }

    scanf("%d", &start);

    printf("BFS: ");
    bfs(start);

    for (int i = 0; i < n; i++) vis[i] = 0; // reset visited array before DFS

    printf("\nDFS: ");
    dfs(start);
    printf("\n");

    return 0;
}