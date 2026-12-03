// Program to demonstrate storage classes in C
// auto, static, register, and extern

#include <stdio.h>

// Global variable for extern demonstration
int globalVar = 100;

// Function to demonstrate auto and static variables
void display()
{
    // Auto variable
    auto int a = 10;

    // Static variable
    static int s = 0;

    s++;

    printf("Auto Variable: %d\n", a);
    printf("Static Variable: %d\n", s);
}

// Function to demonstrate extern variable
void showExtern()
{
    extern int globalVar;

    printf("Extern Variable: %d\n", globalVar);
}

int main()
{
    // Demonstrating auto variable
    printf("----- Auto and Static Variables -----\n");

    display();
    display();
    display();

    // Demonstrating register variable
    printf("\n----- Register Variable -----\n");

    register int r;

    for (r = 1; r <= 5; r++)
    {
        printf("%d ", r);
    }

    // Demonstrating extern variable
    printf("\n\n----- Extern Variable -----\n");

    showExtern();

    return 0;
}
