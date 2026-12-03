// Program to demonstrate variables, constants, and scope

#include <stdio.h>

// Global variable
int globalVar = 100;

// Constant declaration
#define PI 3.14

int main()
{
    // Declaring variables of different data types
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    // Local variable
    int localVar = 50;

    // Displaying variable values
    printf("Integer Value (Age): %d\n", age);
    printf("Float Value (Marks): %.2f\n", marks);
    printf("Character Value (Grade): %c\n", grade);

    // Displaying constant
    printf("Constant PI: %.2f\n", PI);

    // Displaying global and local variables
    printf("Global Variable: %d\n", globalVar);
    printf("Local Variable: %d\n", localVar);

    return 0;
}
