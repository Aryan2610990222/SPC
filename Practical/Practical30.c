/* Practical 30 (Lectures 59-60): Menu-driven string functions */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[100], second[100], result[200], reverse[100];
    int choice, i, length;

    printf("Enter first string: ");
    scanf(" %99[^\n]", first);
    printf("Enter second string: ");
    scanf(" %99[^\n]", second);

    do {
        printf("\nSTRING MENU\n");
        printf("1. strlen - find length\n");
        printf("2. strcat - join strings\n");
        printf("3. strcpy - copy string\n");
        printf("4. strcmp - compare strings\n");
        printf("5. strncmp - compare first 3 characters\n");
        printf("6. strrev - reverse first string\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(first));
                break;

            case 2:
                if (strlen(first) + strlen(second) < sizeof(result)) {
                    strcpy(result, first);
                    strcat(result, second);
                    printf("Joined string = %s\n", result);
                } else {
                    printf("Strings are too long to join.\n");
                }
                break;

            case 3:
                strcpy(result, first);
                printf("Copied string = %s\n", result);
                break;

            case 4: {
                int answer = strcmp(first, second);
                if (answer == 0)
                    printf("Both strings are equal.\n");
                else if (answer < 0)
                    printf("First string comes before second string.\n");
                else
                    printf("First string comes after second string.\n");
                break;
            }

            case 5:
                if (strncmp(first, second, 3) == 0)
                    printf("First 3 characters are equal.\n");
                else
                    printf("First 3 characters are different.\n");
                break;

            case 6:
                length = (int)strlen(first);
                for (i = 0; i < length; i++)
                    reverse[i] = first[length - 1 - i];
                reverse[length] = '\0';
                printf("Reversed string = %s\n", reverse);
                break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
