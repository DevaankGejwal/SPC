// Program to find the sum of first n natural numbers using while loop

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Taking input from user
    printf("Enter a positive number: ");
    scanf("%d", &n);

    // Calculating sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    // Displaying result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
