#include <stdio.h>

struct Person {
    char pan_no[20];
    char name[50];
    char address[100];
    double income;
    double tax;
};

double calculateTax(double income) {
    if (income <= 40000)
        return 0;
    else if (income <= 60000)
        return 3000 + 0.3 * (income - 40000);
    else if (income <= 120000)
        return 6000 + 0.3 * (income - 40000);
    else
        return 12000 + 0.3 * (income - 40000);
}

int main() {
    int n;
    printf("Enter number of persons: ");
    scanf("%d", &n);
    struct Person p[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Details for Person %d\n", i + 1);

        printf("PAN Number: ");
        scanf("%s", p[i].pan_no);

        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Address: ");
        scanf("%s", p[i].address);

        printf("Taxable Income: ");
        scanf("%lf", &p[i].income);

        p[i].tax = calculateTax(p[i].income);
    }
    printf("Persons Paying Tax >= 15000\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (p[i].tax >= 15000) {
            printf("\nPAN No: %s\nName: %s\nAddress: %s\nIncome: %.2lf\nTax Payable: %.2lf\n",
                p[i].pan_no, p[i].name, p[i].address, p[i].income, p[i].tax);
            found = 1;
        }
    }
    if (!found) {
        printf("\nNo person has tax payable above or equal to 15000.\n");
    }
    return 0;
}
