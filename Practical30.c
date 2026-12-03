
#include <stdio.h>

#define SIZE 5

// Structure using array within structure
struct Employee
{
    int id[SIZE];
    char name[SIZE][50];
    float salary[SIZE];
};

int main()
{
    // Array of structures
    struct Employee emp[SIZE];

    int i;

    printf("Enter details of five employees:\n");

    // Input employee details
    for (i = 0; i < SIZE; i++)
    {
        printf("\nEmployee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id[i]);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name[i]);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[i].salary[i]);
    }

    // Display employee details
    printf("\n========== Employee Details ==========\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", emp[i].id[i]);
        printf("Employee Name: %s\n", emp[i].name[i]);
        printf("Employee Salary: %.2f\n", emp[i].salary[i]);
    }

    return 0;
}
