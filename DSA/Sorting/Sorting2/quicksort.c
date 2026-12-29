#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int A[], int p, int q) {
    int x = A[p]; // pivot = A[p]
    int i = p;

    for (int j = p + 1; j <= q; j++) {
        if (A[j] <= x) {
            i = i + 1;
            swap(&A[i], &A[j]);
        }
    }

    swap(&A[p], &A[i]);
    return i;
}

void quickSort(int A[], int p, int q) {
    if (p < q) {
        int r = partition(A, p, q);
        quickSort(A, p, r - 1);
        quickSort(A, r + 1, q);
    }
}

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    int *A = (int *)malloc(n * sizeof(int));
    if (A == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    printf("Enter the numbers:\n");
    for (int k = 0; k < n; k++) {
        scanf("%d", &A[k]);
    }

    quickSort(A, 0, n - 1);

    printf("Sorted array:\n");
    for (int k = 0; k < n; k++) {
        printf("%d ", A[k]);
    }
    printf("\n");

    free(A);
    return 0;
}