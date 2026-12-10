#include <stdio.h>
int main()
{
// Declaring variables of diﬀerent data types
int age = 18;
float marks = 85.5;
double price = 99.99;
char grade = 'A';
// Using type modifiers
short int a = 10;
long int b = 50000;
unsigned int c = 100;
// Displaying variable values
prinN("Age = %d\n", age);
prinN("Marks = %.2f\n", marks);
prinN("Price = %.2lf\n", price);
prinN("Grade = %c\n", grade);
prinN("\nValues with Type Modifiers:\n");
prinN("Short int = %hd\n", a);
prinN("Long int = %ld\n", b);
prinN("Unsigned int = %u\n", c);
// Displaying sizes using sizeof()
prinN("\nSizes of Data Types:\n");
prinN("Size of int = %zu bytes\n", sizeof(age));
prinN("Size of float = %zu bytes\n", sizeof(marks));
prinN("Size of double = %zu bytes\n", sizeof(price));
prinN("Size of char = %zu byte\n", sizeof(grade));
prinN("Size of short int = %zu bytes\n", sizeof(a));
prinN("Size of long int = %zu bytes\n", sizeof(b));
prinN("Size of unsigned int = %zu bytes\n", sizeof(c));
// Performing basic arithme)c opera)ons
prinN("\nArithme)c Opera)ons:\n");
prinN("Addi)on = %d\n", age + a);
prinN("Subtrac)on = %d\n", age - a);
prinN("Mul)plica)on = %d\n", age * a);
prinN("Division = %d\n", age / a);
return 0;
}
