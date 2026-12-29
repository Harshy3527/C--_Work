#include <stdio.h>

#define MAX 15
#define INF 999999

int cost[MAX][MAX], vis[MAX], path[MAX], bestPath[MAX];
int n, best = INF;

void tsp(int curr, int count, int sum) {
    if (sum >= best) return; // pruning

    if (count == n) {
        if (cost[curr][0] && sum + cost[curr][0] < best) {
            best = sum + cost[curr][0];
            for (int i = 0; i < n; i++) bestPath[i] = path[i];
        }
        return;
    }

    for (int next = 0; next < n; next++) {
        if (cost[curr][next] && !vis[next]) {
            vis[next] = 1;
            path[count] = next;
            tsp(next, count + 1, sum + cost[curr][next]);
            vis[next] = 0; // backtrack
        }
    }
}

int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);

    vis[0] = 1;
    path[0] = 0;
    tsp(0, 1, 0);

    if (best == INF) {
        printf("No valid tour found.\n");
        return 0;
    }

    printf("Minimum cost: %d\n", best);
    printf("Optimal path: ");
    for (int i = 0; i < n; i++) printf("%d -> ", bestPath[i]);
    printf("0\n");

    return 0;
}