/* Practical 22 (Lectures 43-44): Student marks array and 2D matrix addition */
#include <stdio.h>

int main(void)
{
    int marks[5], i, total = 0, highest, lowest;
    float average;
    int a[2][2], b[2][2], sum[2][2];
    int j;

    printf("Enter marks of 5 subjects:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    average = total / 5.0f;
    printf("Total = %d\nAverage = %.2f\n", total, average);
    printf("Highest = %d\nLowest = %d\n", highest, lowest);

    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Matrix sum:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
