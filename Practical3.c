// Program to demonstrate macros and preprocessor directives

#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define LENGTH 10
#define WIDTH 5

int main()
{
    // Calculating area of a rectangle
    int area = LENGTH * WIDTH;

    // Calculating area of a circle
    float radius = 5;
    float circleArea = PI * radius * radius;

    // Displaying results
    printf("Value of PI = %.2f\n", PI);
    printf("Length = %d\n", LENGTH);
    printf("Width = %d\n", WIDTH);
    printf("Area of Rectangle = %d\n", area);
    printf("Area of Circle = %.2f\n", circleArea);

    return 0;
}
