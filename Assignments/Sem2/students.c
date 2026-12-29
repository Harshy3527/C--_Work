#include <stdio.h>
int getArray(int *a) {
    printf("Enter no. of students : ");
    int n;
    scanf("%d", &n);
    printf("Enter the marks : ");
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        *(a + i) = x;
    }
    return n;
}
void sort(int *a, int n) {
    for (int i = n - 1; i >= 0; i--) {
        int didSwap = 0;
        for (int j = 0; j <= i - 1; j++) {
            if (a[j] < a[j + 1]) {
                int temp = *(a + j);
                *(a + j) = *(a + j + 1);
                *(a + j + 1) = temp;
                didSwap++;
            }
        }
        if (didSwap == 0)
            break;
    }
}
void printArray(int *a, int n) {
    printf("\nArray:-\n");
    for (int i = 0; i < n; i++)
        printf("%d ", *(a + i));
}
int main() {
    int marks[100];
    int n = getArray(marks);
    sort(marks, n);
    printArray(marks, n); 
    return 0; 
}