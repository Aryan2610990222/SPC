/* Practical 26 (Lectures 51-52): Student records using array of structures */
#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    float marks;
};

int main(void)
{
    struct Student students[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nEnter student %d details:\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent records:\n");
    for (i = 0; i < 3; i++) {
        printf("\nName: %s\n", students[i].name);
        printf("Roll number: %d\n", students[i].rollNumber);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
