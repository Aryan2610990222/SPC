/* Practical 25 (Lectures 49-50): Find transpose of a matrix */
#include <stdio.h>

int main(void)
{
    int a[10][10], transpose[10][10];
    int rows, cols, i, j;

    printf("Enter rows and columns (maximum 10): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || cols < 1 || rows > 10 || cols > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            transpose[j][i] = a[i][j];

    printf("Transpose:\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%d ", transpose[i][j]);
        printf("\n");
    }

    return 0;
}
