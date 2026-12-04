#include <stdio.h>

int main(void) {
    int marks, grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90) grade = 1;
    else if (marks >= 80) grade = 2;
    else if (marks >= 70) grade = 3;
    else if (marks >= 60) grade = 4;
    else grade = 5;

    switch (grade) {
        case 1: printf("Grade A - Excellent\n"); break;
        case 2: printf("Grade B - Very Good\n"); break;
        case 3: printf("Grade C - Good\n"); break;
        case 4: printf("Grade D - Pass\n"); break;
        default: printf("Grade F - Needs Improvement\n");
    }
    return 0;
}
