#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    float marks;
};

int main(void)
{
    struct Student students[50];
    int n, i;
    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].rollNumber, &students[i].marks);
    }
    printf("\nStudent Records\n");
    for (i = 0; i < n; i++)
        printf("%s | Roll: %d | Marks: %.2f\n", students[i].name, students[i].rollNumber, students[i].marks);
    return 0;
}
