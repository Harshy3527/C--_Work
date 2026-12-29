#include <stdio.h>
#include <string.h>

struct Book {
    char author[50];
    char publisher[50];
    char branch[50];
    char title[50];
    float price;
};

int main() {
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);

    struct Book lib[n];

    for (int i = 0; i < n; i++) {
        printf("Book %d Details :-\n", i + 1);

        printf("Enter Title: ");
        scanf("%s", lib[i].title);

        printf("Enter Author: ");
        scanf("%s", lib[i].author);

        printf("Enter Publisher: ");
        scanf("%s", lib[i].publisher);

        printf("Enter Branch: ");
        scanf("%s", lib[i].branch);

        printf("Enter Price: ");
        scanf("%f", &lib[i].price);
    }
    char searchPublisher[50], searchBranch[50];
    int found = 0;
    printf("Enter publisher name to search: ");
    scanf("%s", searchPublisher);

    printf("Books supplied by publisher \"%s\":\n", searchPublisher);

    for (int i = 0; i < n; i++) {
        if (strcmp(lib[i].publisher, searchPublisher) == 0) {
            printf("Title: %s | Author: %s | Price: %.2f | Branch: %s\n",
                   lib[i].title, lib[i].author, lib[i].price, lib[i].branch);
            found = 1;
        }
    }

    if (!found)
        printf("No books found from this publisher.\n");

    found = 0;
    printf("\nEnter branch to list books: ");
    scanf("%s", searchBranch);
    printf("\nBooks available in branch \"%s\":\n", searchBranch);
    for (int i = 0; i < n; i++) {
        if (strcmp(lib[i].branch, searchBranch) == 0) {
            printf("Title: %s | Author: %s | Publisher: %s | Price: %.2f\n",
                   lib[i].title, lib[i].author, lib[i].publisher, lib[i].price);
            found = 1;
        }
    }
    if (!found)
        printf("No books found in this branch.\n");

    return 0;
}
