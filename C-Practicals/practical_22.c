#include <stdio.h>

int main(void)
{
    int n, i, marks[100], total = 0, highest, lowest;
    int a[2][2], b[2][2], sum[2][2], row, col;
    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter mark %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n", total, (double)total / n, highest, lowest);
    printf("Enter matrix A (4 values): ");
    for (row = 0; row < 2; row++) for (col = 0; col < 2; col++) scanf("%d", &a[row][col]);
    printf("Enter matrix B (4 values): ");
    for (row = 0; row < 2; row++) for (col = 0; col < 2; col++) scanf("%d", &b[row][col]);
    printf("Matrix sum:\n");
    for (row = 0; row < 2; row++) {
        for (col = 0; col < 2; col++) {
            sum[row][col] = a[row][col] + b[row][col];
            printf("%d ", sum[row][col]);
        }
        printf("\n");
    }
    return 0;
}
