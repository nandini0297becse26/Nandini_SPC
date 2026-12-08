#include <stdio.h>

int main(void)
{
    int values[100], n, i, j, k, found;
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) scanf("%d", &values[i]);
    printf("Duplicates: ");
    found = 0;
    for (i = 0; i < n; i++) {
        for (k = 0; k < i; k++) if (values[k] == values[i]) break;
        if (k < i) continue;
        for (j = i + 1; j < n; j++) {
            if (values[i] == values[j]) {
                printf("%d ", values[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
