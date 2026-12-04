#include <stdio.h>
#define MAX_MARKS 100

int main(void) {
    int age = 18;
    float marks = 87.5f;
    char grade = 'A';
    const int year = 2026;

    printf("Age = %d\n", age);
    printf("Marks = %.1f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", year);
    printf("Maximum marks = %d\n", MAX_MARKS);
    return 0;
}
