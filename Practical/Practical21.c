/* Practical 21 (Lectures 41-42): auto, static, register and extern */
#include <stdio.h>

int globalValue = 50;

void showStatic(void)
{
    static int count = 0;
    count++;
    printf("static count = %d\n", count);
}

int main(void)
{
    auto int localValue = 10;
    register int i;
    extern int globalValue;

    printf("auto variable = %d\n", localValue);

    for (i = 1; i <= 3; i++)
        printf("register variable = %d\n", i);

    showStatic();
    showStatic();

    printf("extern variable = %d\n", globalValue);
    return 0;
}
