#include <iostream>
using namespace std;

const int MAXN = 100005;
int parent[MAXN];

void init(int n) {
    for (int i = 0; i <= n; i++) {
        parent[i] = -1;
    }
}

int find_set(int x) {
    if (parent[x] < 0)  // Negative value means x is the root
        return x;
    return parent[x] = find_set(parent[x]);
}

// Weighted Union using -(size) in a single array
bool union_sets(int u, int v) {
    int root_u = find_set(u);
    int root_v = find_set(v);

    if (root_u == root_v) {
        return false;
    }

    if (parent[root_u] > parent[root_v]) {
        int temp = root_u;
        root_u = root_v;
        root_v = temp;
    }
    parent[root_u] += parent[root_v];
    parent[root_v] = root_u;
    return true;
}
int get_size(int x) {
    return -parent[find_set(x)];
}

int main() {
    int n = 8;
    init(n);

    // S1: {1, 2, 3, 4}
    union_sets(1, 2);
    union_sets(2, 3);
    union_sets(3, 4);

    // S2: {5, 6, 7, 8}
    union_sets(5, 6);
    union_sets(6, 7);
    union_sets(7, 8);

    // Merge S1 and S2 via (4, 5)
    if (union_sets(4, 5)) {
        cout << "Merged! New set size: " << get_size(1) << "\n";  // Outputs 8
    }

    // Check cycle with (1, 5)
    if (!union_sets(1, 5)) {
        cout << "Cycle detected!\n";
    }

    return 0;
}