#include <stdio.h>
#include <string.h>

void reverseString(char text[])
{
    int left = 0, right = (int)strlen(text) - 1;
    while (left < right) {
        char temp = text[left];
        text[left] = text[right];
        text[right] = temp;
        left++;
        right--;
    }
}

int main(void)
{
    char first[200], second[100], copy[200];
    int choice;
    printf("Enter first word: ");
    scanf("%199s", first);
    printf("Enter second word: ");
    scanf("%99s", second);
    printf("1 Length  2 Concatenate  3 Copy  4 Compare  5 Reverse\nChoose: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Length = %zu\n", strlen(first));
            break;
        case 2:
            if (strlen(first) + strlen(second) < sizeof(first)) {
                strcat(first, second);
                printf("Concatenated string = %s\n", first);
            } else printf("Combined string is too long\n");
            break;
        case 3:
            strcpy(copy, first);
            printf("Copied string = %s\n", copy);
            break;
        case 4: {
            int result = strcmp(first, second);
            if (result == 0) printf("Strings are equal\n");
            else if (result < 0) printf("First string comes before second\n");
            else printf("First string comes after second\n");
            break;
        }
        case 5:
            reverseString(first);
            printf("Reversed string = %s\n", first);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
