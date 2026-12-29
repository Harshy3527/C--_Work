#include <stdio.h>

int getArray(int *a) {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", (a + i));
    }
    return n;
}

void printArray(int *a, int n) {
    if (n == 0) {
        printf("\nArray is empty\n");
        return;
    }

    printf("\nArray: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(a + i));
    printf("\n");
}

void insert(int *arr, int n, int x, int index) {
    for (int i = n; i > index; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + index) = x;
}

void deleteAtIndex(int *arr, int n, int index) {
    for (int i = index; i < n - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
}

void search(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("\n%d found at index %d\n", x, i);
            return;
        }
    }
    printf("\n%d not found\n", x);
}

void sort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

// void reverse(int *arr, int n) {
//     int l = 0, r = n - 1;
//     while (l < r) {
//         int temp = *(arr + l);
//         *(arr + l) = *(arr + r);
//         *(arr + r) = temp;
//         l++;
//         r--;
//     }
// }

// void maxmin(int *arr, int n) {
//     int max = *arr, min = *arr;
//     for (int i = 1; i < n; i++) {
//         if (*(arr + i) > max)
//             max = *(arr + i);
//         if (*(arr + i) < min)
//             min = *(arr + i);
//     }
//     printf("\nMaximum = %d\nMinimum = %d\n", max, min);
// }

int main() {
    int arr[100];
    int n = getArray(arr);

    int choice, x, index;

    do {
        printf("\nMENU");
        printf("\n1. Traverse");
        printf("\n2. Insert");
        printf("\n3. Delete");
        printf("\n4. Search");
        printf("\n5. Sort");
        printf("\n0. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printArray(arr, n);
            break;

        case 2:
            if (n == 100) {
                printf("Array is full\n");
                break;
            }
            printf("Enter element and index: ");
            scanf("%d %d", &x, &index);
            if (index >= 0 && index <= n) {
                insert(arr, n, x, index);
                n++;
            } else {
                printf("Invalid index\n");
            }
            printArray(arr,n); 
            break;

        case 3:
            if (n == 0) {
                printf("Array is empty\n");
                break;
            }
            printf("Enter index to delete: ");
            scanf("%d", &index);
            if (index >= 0 && index < n) {
                deleteAtIndex(arr, n, index);
                n--;
            } else {
                printf("Invalid index\n");
            }
            printArray(arr,n); 
            break;

        case 4:
            printf("Enter element to search: ");
            scanf("%d", &x);
            search(arr, n, x);
            break;

        case 5:
            sort(arr, n);
            printf("Array sorted successfully\n");
            break;

        case 0:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}
