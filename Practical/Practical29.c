/* Practical 29 (Lectures 57-58): Five employees using array and nested structure */
#include <stdio.h>

struct Address {
    char city[40];
    int pinCode;
};

struct Employee {
    int id;
    char name[40];
    float salary;
    struct Address address;
};

int main(void)
{
    struct Employee employees[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &employees[i].id);
        printf("Enter name: ");
        scanf(" %39[^\n]", employees[i].name);
        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
        printf("Enter city: ");
        scanf(" %39[^\n]", employees[i].address.city);
        printf("Enter PIN code: ");
        scanf("%d", &employees[i].address.pinCode);
    }

    printf("\nEmployee records:\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\n", employees[i].id);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("City: %s\n", employees[i].address.city);
        printf("PIN code: %d\n", employees[i].address.pinCode);
    }

    return 0;
}
