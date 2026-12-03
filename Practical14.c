// Program to count digits and reverse a number

#include <stdio.h>

int main()
{
    int num, temp, count = 0;
    int remainder, reverse = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Counting digits and calculating reverse
    do
    {
        remainder = temp % 10;

        count++;

        reverse = reverse * 10 + remainder;

        temp = temp / 10;

    } while (temp != 0);

    // Displaying results
    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}
