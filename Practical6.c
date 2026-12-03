// Program to demonstrate data types and type modifiers

#include <stdio.h>

int main()
{
    // Declaring variables of different data types
    int num = 10;
    float price = 25.50;
    double distance = 123.456789;
    char grade = 'A';

    // Using type modifiers
    short int smallNum = 100;
    long int largeNum = 100000;
    unsigned int positiveNum = 500;
    long double preciseNum = 123.456789L;

    // Printing variable values
    printf("Integer: %d\n", num);
    printf("Float: %.2f\n", price);
    printf("Double: %lf\n", distance);
    printf("Character: %c\n", grade);

    printf("\n--- Type Modifiers ---\n");
    printf("Short Integer: %hd\n", smallNum);
    printf("Long Integer: %ld\n", largeNum);
    printf("Unsigned Integer: %u\n", positiveNum);
    printf("Long Double: %Lf\n", preciseNum);

    // Printing sizes using sizeof()
    printf("\n--- Size of Data Types ---\n");
    printf("Size of int: %zu bytes\n", sizeof(num));
    printf("Size of float: %zu bytes\n", sizeof(price));
    printf("Size of double: %zu bytes\n", sizeof(distance));
    printf("Size of char: %zu byte\n", sizeof(grade));
    printf("Size of short int: %zu bytes\n", sizeof(smallNum));
    printf("Size of long int: %zu bytes\n", sizeof(largeNum));
    printf("Size of unsigned int: %zu bytes\n", sizeof(positiveNum));
    printf("Size of long double: %zu bytes\n", sizeof(preciseNum));

    // Performing arithmetic operations
    printf("\n--- Arithmetic Operations ---\n");
    printf("Addition: %d\n", 20 + 10);
    printf("Subtraction: %d\n", 20 - 10);
    printf("Multiplication: %d\n", 20 * 10);
    printf("Division: %d\n", 20 / 10);
    printf("Modulus: %d\n", 20 % 10);

    return 0;
}
