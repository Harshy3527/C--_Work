#include <stdio.h>
struct Edge {
    int u, v, w;
};
int parent[20];
int find(int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}
void unite(int a, int b) {
    parent[find(a)] = find(b);
}
int main() {
    int n, m, i, j, total = 0;
    struct Edge e[100], temp;
    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);
    printf("Enter edges (u v weight):\n");
    for (i = 0; i < m; i++)
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w);
    for (i = 0; i < m - 1; i++)
        for (j = 0; j < m - i - 1; j++)
            if (e[j].w > e[j + 1].w) {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
    for (i = 0; i < n; i++)
        parent[i] = i;
    for (i = 0, j = 0; i < m && j < n - 1; i++) {
        int a = find(e[i].u);
        int b = find(e[i].v);
        if (a != b) {
            printf("%d - %d : %d\n", e[i].u, e[i].v, e[i].w);
            total += e[i].w;
            unite(a, b);
            j++;
        }
    }
    printf("Minimum Cost = %d\n", total);
    return 0;
}