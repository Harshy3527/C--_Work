#include <stdio.h>

struct Emp {
    int emp_no;
    char name[100];
    char department[100];
    double basic_pay, DA, HRA, gross_salary;
} Emp[10];

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("Enter employee number, name, department and basic pay:\n");
        scanf("%d %s %s %lf", &Emp[i].emp_no, Emp[i].name, Emp[i].department, &Emp[i].basic_pay);
        Emp[i].DA = 0.12 * Emp[i].basic_pay;
        Emp[i].HRA = 0.15 * Emp[i].basic_pay;
        Emp[i].gross_salary = Emp[i].basic_pay + Emp[i].DA + Emp[i].HRA;
    }
    struct Emp MaxEmp = Emp[0];

    for (int i = 1; i < n; i++) {
        if (Emp[i].gross_salary > MaxEmp.gross_salary) {
            MaxEmp = Emp[i];
        }
    }

    printf("Employee with Highest Gross Salary\n");
    printf("Employee No   : %d\n", MaxEmp.emp_no);
    printf("Name          : %s\n", MaxEmp.name);
    printf("Department    : %s\n", MaxEmp.department);
    printf("Basic Pay     : %.2lf\n", MaxEmp.basic_pay);
    printf("DA (12%%)      : %.2lf\n", MaxEmp.DA);
    printf("HRA (15%%)     : %.2lf\n", MaxEmp.HRA);
    printf("Gross Salary  : %.2lf\n", MaxEmp.gross_salary);

    return 0;
}
