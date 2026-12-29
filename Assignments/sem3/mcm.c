#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter the size of array d (number of dimensions): ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    
    int d[n];
    printf("Enter the %d elements of array d:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &d[i]);
    }
    int c[n][n];
    int k[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            c[i][j] = 0;
            k[i][j] = 0;
        }
    }
    
    int j, min_val, q;
    
    for (int d = 1; d < n - 1; d++) {
        for (int i = 1; i < n - d; i++) {
            j = i + d;
            min_val = INT_MAX;
            for (int k = i; k <= j - 1; k++) {
                q = c[i][k] + c[k + 1][j] + d[i - 1] * d[k] * d[j];
                if (q < min_val) {
                    min_val = q;
                    k[i][j] = k;
                }
            }
            c[i][j] = min_val;
        }
    }
    
    printf("Minimum number of multiplications: %d\n", c[1][n - 1]);    
    return 0;
}