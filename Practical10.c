// Program to calculate grades using if-else ladder
// and display remarks using switch-case

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input.
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculating grade using if-else ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80 && marks < 90)
    {
        grade = 'B';
    }
    else if (marks >= 70 && marks < 80)
    {
        grade = 'C';
    }
    else if (marks >= 60 && marks < 70)
    {
        grade = 'D';
    }
    else if (marks >= 40 && marks < 60)
    {
        grade = 'E';
    }
    else if (marks >= 0 && marks < 40)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
        return 0;
    }

    // Displaying grade
    printf("\nYour Grade: %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!\n");
            break;

        case 'B':
            printf("Very Good!\n");
            break;

        case 'C':
            printf("Good Performance!\n");
            break;

        case 'D':
            printf("Keep Improving!\n");
            break;

        case 'E':
            printf("You Passed!\n");
            break;

        case 'F':
            printf("Failed! Work Hard.\n");
            break;

        default:
            printf("Invalid Grade!\n");
    }

    return 0;
}
