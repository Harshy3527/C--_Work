#include <stdio.h>
#include <string.h>

union alloyContent {
    struct {
        float copper;
        float zinc;
    } brass;

    struct {
        float copper;
        float tin;
    } bronze;

    struct {
        float iron;
        float chromium;
        float nickel;
    } stainless;
};

struct alloy {
    char name[20];
    char type[20];   
    union alloyContent a1;
};

int main() {
    int n;
    printf("Enter number of alloys: ");
    scanf("%d", &n);

    struct alloy metals[n];

    for(int i = 0; i < n; i++) {
        printf("\nEnter name of alloy %d: ", i + 1);
        scanf("%s", metals[i].name);

        printf("Enter type (brass / bronze / stainless): ");
        scanf("%s", metals[i].type);

        if (strcmp(metals[i].type, "brass") == 0) {
            printf("Enter copper percentage: ");
            scanf("%f", &metals[i].a1.brass.copper);

            printf("Enter zinc percentage: ");
            scanf("%f", &metals[i].a1.brass.zinc);
        }
        else if (strcmp(metals[i].type, "bronze") == 0) {
            printf("Enter copper percentage: ");
            scanf("%f", &metals[i].a1.bronze.copper);

            printf("Enter tin percentage: ");
            scanf("%f", &metals[i].a1.bronze.tin);
        }
        else if (strcmp(metals[i].type, "stainless") == 0) {
            printf("Enter iron percentage: ");
            scanf("%f", &metals[i].a1.stainless.iron);

            printf("Enter chromium percentage: ");
            scanf("%f", &metals[i].a1.stainless.chromium);

            printf("Enter nickel percentage: ");
            scanf("%f", &metals[i].a1.stainless.nickel);
        }
        else {
            printf("Invalid type. Skipping entry...\n");
        }
    }

    printf("Alloy Data\n");
    for(int i = 0; i < n; i++) {
        printf("Name: %s\nType: %s\n", metals[i].name, metals[i].type);

        if (strcmp(metals[i].type, "brass") == 0) {
            printf("Copper: %.2f%%\nZinc: %.2f%%\n",
                   metals[i].a1.brass.copper, metals[i].a1.brass.zinc);
        }
        else if (strcmp(metals[i].type, "bronze") == 0) {
            printf("Copper: %.2f%%\nTin: %.2f%%\n",
                   metals[i].a1.bronze.copper, metals[i].a1.bronze.tin);
        }
        else if (strcmp(metals[i].type, "stainless") == 0) {
            printf("Iron: %.2f%%\nChromium: %.2f%%\nNickel: %.2f%%\n",
                   metals[i].a1.stainless.iron,
                   metals[i].a1.stainless.chromium,
                   metals[i].a1.stainless.nickel);
        }
    }
    return 0;
}
