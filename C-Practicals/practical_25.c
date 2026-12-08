#include <stdio.h>

int main(void)
{
    int matrix[10][10], rows, cols, i, j;
    printf("Enter rows and columns (1-10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) return 0;
    printf("Enter matrix elements: ");
    for (i = 0; i < rows; i++) for (j = 0; j < cols; j++) scanf("%d", &matrix[i][j]);
    printf("Transpose:\n");
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++) printf("%d ", matrix[i][j]);
        printf("\n");
    }
    return 0;
}
