// Program to demonstrate Fibonacci series, sum of even numbers,
// and break, continue, and goto statements.

#include <stdio.h>

int main()
{
    int i, n, sum = 0;

    // (a) Print first 10 Fibonacci numbers
    int first = 0, second = 1, next;

    printf("First 10 Fibonacci Numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    // (b) Sum of even numbers till N
    printf("\n\nEnter the value of N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) Demonstrate break statement
    printf("\nBreak Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstrate continue statement
    printf("\n\nContinue Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }

        printf("%d ", i);
    }

    // Demonstrate goto statement
    printf("\n\nGoto Statement:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");

    return 0;
}
