/* Practical 10 (Lectures 19-20): Grade using if-else and switch-case */
#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0 to 100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Invalid marks. Enter a value from 0 to 100.\n");
        return 1;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade using if-else ladder: %c\n", grade);

    printf("Grade remarks using switch-case: ");
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Pass\n"); break;
        case 'F': printf("Fail\n"); break;
        default:  printf("Unknown grade\n");
    }

    return 0;
}
