/* Practical 9 (Lectures 17-18): Evaluate the syllabus equations.
   The printed scan is interpreted as:
   V = u + a*t
   S = u*t + (1/2)*a*t^2
   T = 2*a + sqrt(b) + 9*c
   H = sqrt(b^2 + p^2)
   Compile: gcc Practical9.c -o Practical9 -lm
*/
#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t, b, c and p: ");
    if (scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p) != 6) {
        printf("Invalid input.\n");
        return 1;
    }

    if (b < 0) {
        printf("b must be non-negative because sqrt(b) is used.\n");
        return 1;
    }

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("(i) V = %.2f\n", V);
    printf("(ii) S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv) H = %.2f\n", H);

    return 0;
}
