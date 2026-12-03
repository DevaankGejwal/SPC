// Program to check whether a number is Armstrong or not using for loop

#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, remainder, digits = 0;
    int sum = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    // Counting number of digits
    int temp = num;

    while (temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    // Calculating Armstrong number using for loop
    for (temp = num; temp != 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + (int)pow(remainder, digits);
    }

    // Checking Armstrong number
    if (sum == originalNum)
    {
        printf("%d is an Armstrong number.\n", originalNum);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
