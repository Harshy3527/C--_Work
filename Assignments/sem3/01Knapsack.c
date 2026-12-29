#include <stdio.h>

#define MAX 100

int wt[MAX], val[MAX], dp[MAX][MAX];

int main() {
    int n, W;
    scanf("%d %d", &n, &W);

    for (int i = 1; i <= n; i++)
        scanf("%d %d", &wt[i], &val[i]);

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (wt[i] <= w) {
                int take = val[i] + dp[i - 1][w - wt[i]];
                int skip = dp[i - 1][w];
                dp[i][w] = (take > skip) ? take : skip;
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    printf("Maximum value: %d\n", dp[n][W]);

    // Backtrack from dp[n][W] to find which items were picked
    printf("Selected items: ");
    int w = W;
    for (int i = n; i >= 1 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            printf("%d ", i);
            w -= wt[i];
        }
    }
    printf("\n");

    return 0;
}