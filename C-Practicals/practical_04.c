#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float marks1, marks2, marks3;
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);
    printf("\nStudent Details\nName: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f, %.2f, %.2f\n", marks1, marks2, marks3);
    return 0;
}
