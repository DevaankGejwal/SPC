// Program to store student marks in an array,
// calculate total, average, highest and lowest marks,
// and perform matrix addition using 2D arrays.

#include <stdio.h>

int main()
{
    int n, i;
    float marks[100], total = 0, average;
    float highest, lowest;

    // Part 1: Student Marks using 1D Array

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students!\n");
        return 0;
    }

    // Input marks
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);

        total += marks[i];
    }

    // Initialize highest and lowest marks
    highest = lowest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    // Calculate average
    average = total / n;

    // Display results
    printf("\n----- Student Marks Details -----\n");

    printf("Total Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks = %.2f\n", lowest);

    // Part 2: Matrix Addition using 2D Arrays

    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, j;

    printf("\nEnter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    if (rows <= 0 || rows > 10 || cols <= 0 || cols > 10)
    {
        printf("Invalid matrix dimensions!\n");
        return 0;
    }

    // Input first matrix
    printf("\nEnter elements of first matrix:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("\nEnter elements of second matrix:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Add two matrices
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Display resultant matrix
    printf("\n----- Resultant Matrix -----\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d\t", sum[i][j]);
        }

        printf("\n");
    }

    return 0;
}
