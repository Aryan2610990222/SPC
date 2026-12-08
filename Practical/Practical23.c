/* Practical 23 (Lectures 45-46): Find duplicate elements in an array */
#include <stdio.h>

int main(void)
{
    int a[100], n, i, j, found = 0;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate values: ");
    for (i = 0; i < n; i++) {
        int alreadyChecked = 0;

        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                alreadyChecked = 1;
                break;
            }
        }

        if (!alreadyChecked) {
            for (j = i + 1; j < n; j++) {
                if (a[i] == a[j]) {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (!found)
        printf("No duplicates found");
    printf("\n");

    return 0;
}
