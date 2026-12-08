#include <stdio.h>

int main(void)
{
    int a[10][10], b[10][10], product[10][10] = {0};
    int rowsA, colsA, rowsB, colsB, i, j, k;
    printf("Enter rows and columns of A: ");
    scanf("%d %d", &rowsA, &colsA);
    printf("Enter rows and columns of B: ");
    scanf("%d %d", &rowsB, &colsB);
    if (rowsA < 1 || rowsA > 10 || colsA < 1 || colsA > 10 || rowsB < 1 || rowsB > 10 || colsB < 1 || colsB > 10 || colsA != rowsB) {
        printf("Invalid dimensions\n");
        return 0;
    }
    printf("Enter matrix A: ");
    for (i = 0; i < rowsA; i++) for (j = 0; j < colsA; j++) scanf("%d", &a[i][j]);
    printf("Enter matrix B: ");
    for (i = 0; i < rowsB; i++) for (j = 0; j < colsB; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < rowsA; i++)
        for (j = 0; j < colsB; j++)
            for (k = 0; k < colsA; k++) product[i][j] += a[i][k] * b[k][j];
    printf("Product matrix:\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) printf("%d ", product[i][j]);
        printf("\n");
    }
    return 0;
}
