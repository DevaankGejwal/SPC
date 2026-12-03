// Program to demonstrate different types of operators in C

#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;

    // Arithmetic Operators
    printf("----- Arithmetic Operators -----\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // Relational Operators
    printf("\n----- Relational Operators -----\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    // Logical Operators
    printf("\n----- Logical Operators -----\n");
    printf("(a > b) && (b > 0): %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0): %d\n", (a < b) || (b > 0));
    printf("!(a > b): %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- Assignment Operators -----\n");
    int c = 10;
    printf("Initial value: %d\n", c);

    c += 5;
    printf("After c += 5: %d\n", c);

    c -= 3;
    printf("After c -= 3: %d\n", c);

    c *= 2;
    printf("After c *= 2: %d\n", c);

    c /= 4;
    printf("After c /= 4: %d\n", c);

    c %= 3;
    printf("After c %%= 3: %d\n", c);

    // Increment and Decrement Operators
    printf("\n----- Increment/Decrement Operators -----\n");
    int n = 5;

    printf("Initial value: %d\n", n);
    printf("Pre-increment: %d\n", ++n);
    printf("Post-increment: %d\n", n++);
    printf("After increment: %d\n", n);
    printf("Pre-decrement: %d\n", --n);
    printf("Post-decrement: %d\n", n--);
    printf("After decrement: %d\n", n);

    // Bitwise Operators
    printf("\n----- Bitwise Operators -----\n");
    printf("Bitwise AND: %d\n", x & y);
    printf("Bitwise OR: %d\n", x | y);
    printf("Bitwise XOR: %d\n", x ^ y);
    printf("Bitwise NOT of x: %d\n", ~x);
    printf("Left Shift: %d\n", x << 1);
    printf("Right Shift: %d\n", x >> 1);

    return 0;
}
