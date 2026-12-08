/* Practical 5 (Lectures 9-10): Variables, constants, naming and scope */
#include <stdio.h>

#define COLLEGE_NAME "Chitkara University"

int main(void)
{
    int studentAge = 19;
    float percentage = 85.5f;
    char grade = 'A';
    const int admissionYear = 2026;

    printf("College: %s\n", COLLEGE_NAME);
    printf("Age: %d\n", studentAge);
    printf("Percentage: %.2f\n", percentage);
    printf("Grade: %c\n", grade);
    printf("Admission year: %d\n", admissionYear);

    {
        int localNumber = 100;  // This variable has block scope.
        printf("Local number inside block: %d\n", localNumber);
    }

    return 0;
}
