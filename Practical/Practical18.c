/* Practical 18 (Lectures 35-36):
   (a) First 10 Fibonacci numbers
   (b) Sum of even numbers up to N
   (c) Demonstrate break, continue and goto
*/
#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    printf("\n(c) break and continue:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\nGoto demonstration: ");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 3)
        goto repeat;

    printf("\n");
    return 0;
}
