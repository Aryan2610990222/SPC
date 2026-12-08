/* Practical 4 (Lectures 7-8): Input student details */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float mark1, mark2, mark3;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1: %.2f\n", mark1);
    printf("Subject 2: %.2f\n", mark2);
    printf("Subject 3: %.2f\n", mark3);

    return 0;
}
