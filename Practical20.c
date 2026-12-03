// Program to display prime numbers between intervals using function

#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int num)
{
    int i;

    if (num <= 1)
    {
        return 0;
    }

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int start, end, i;

    // Taking interval from user
    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    // Displaying prime numbers
    printf("\nPrime numbers between %d and %d are:\n", start, end);

    for (i = start; i <= end; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}
