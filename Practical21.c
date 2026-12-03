// Program to demonstrate user-defined functions
// (a) Factorial of a number
// (b) Check prime number
// (c) Swap two numbers

#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check prime number
int isPrime(int n)
{
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num, a, b;

    // (a) Factorial
    printf("Enter a number to calculate factorial: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else
    {
        printf("Factorial of %d = %d\n", num, factorial(num));
    }

    // (b) Prime number
    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);

    if (isPrime(num))
    {
        printf("%d is a Prime Number.\n", num);
    }
    else
    {
        printf("%d is not a Prime Number.\n", num);
    }

    // (c) Swapping two numbers
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before Swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After Swapping: a = %d, b = %d\n", a, b);

    return 0;
}
