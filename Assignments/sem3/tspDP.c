#include <stdio.h>
#include <string.h>
#define MAX 15
#define INF 9999;
int n;
int cost[MAX][MAX];
int dp[1 << MAX][MAX]; // dp[mask][pos] stores min cost from 'pos' with 'mask' visited
int tsp(int mask, int pos) {
    // Base case: all cities visited, return to starting city (0)
    if (mask == (1 << n) - 1) {
        return cost[pos][0];
    }
    // Return already computed result
    if (dp[mask][pos] != -1) return dp[mask][pos];
    int ans = INF;
    for (int city = 0; city < n; city++) {
        if ((mask & (1 << city)) == 0) { // Check if 'city' is not visited
            int newCost = cost[pos][city] + tsp(mask | (1 << city), city);
            if (newCost < ans) {
                ans = newCost;
            }
        }
    }
    return dp[mask][pos] = ans;
}

int main() {
    printf("Enter number of cities (max %d): ", MAX);
    scanf("%d", &n);
    printf("Enter cost matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }
    memset(dp, -1, sizeof(dp));
    // Start at city 0 with only city 0 visited (mask = 1 -> binary 0001)
    printf("Minimum TSP Cost = %d\n", tsp(1, 0));

    return 0;
}