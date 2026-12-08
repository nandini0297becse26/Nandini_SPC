#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    float monthlySalary[3];
};

int main(void)
{
    struct Employee employees[5];
    int i, month;
    for (i = 0; i < 5; i++) {
        printf("Enter employee %d ID and name: ", i + 1);
        scanf("%d %39s", &employees[i].id, employees[i].name);
        printf("Enter salaries for three months: ");
        for (month = 0; month < 3; month++) scanf("%f", &employees[i].monthlySalary[month]);
    }
    printf("\nEmployee Records\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d, Name: %s, Salaries: ", employees[i].id, employees[i].name);
        for (month = 0; month < 3; month++) printf("%.2f%s", employees[i].monthlySalary[month], month == 2 ? "\n" : ", ");
    }
    return 0;
}
