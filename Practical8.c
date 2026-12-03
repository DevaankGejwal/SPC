// Program to find maximum of three numbers using ternary operator
// and demonstrate type casting in C

#include <stdio.h>

int main()
{
    int a, b, c, maximum;

    // Taking input from user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using nested ternary operator
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", maximum);

    // Demonstrating type casting
    int num = 10;
    float value = 25.75;
    char ch = 'A';

    printf("\n----- Type Casting -----\n");

    // Integer to Float
    float intToFloat = (float)num;
    printf("Integer to Float: %.2f\n", intToFloat);

    // Float to Integer
    int floatToInt = (int)value;
    printf("Float to Integer: %d\n", floatToInt);

    // Character to Integer (ASCII value)
    int charToInt = (int)ch;
    printf("Character to Integer: %d\n", charToInt);

    // Integer to Character
    int ascii = 66;
    char intToChar = (char)ascii;
    printf("Integer to Character: %c\n", intToChar);

    return 0;
}
