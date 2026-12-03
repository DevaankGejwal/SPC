// Program to generate Fibonacci series

#include <stdio.h>

int main()
{
    int n, first = 0, second = 1, next;

    // Taking input from user
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Generating Fibonacci series
    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");

    return 0;
}
