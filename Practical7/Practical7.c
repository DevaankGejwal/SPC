#include <stdio.h>
int main()
{
int a = 10, b = 5;
// Arithme)c operators
prinN("Arithme)c Operators:\n");
prinN("Addi)on = %d\n", a + b);
prinN("Subtrac)on = %d\n", a - b);
prinN("Mul)plica)on = %d\n", a * b);
prinN("Division = %d\n", a / b);
prinN("Remainder = %d\n", a % b);
// Rela)onal operators
prinN("\nRela)onal Operators:\n");
prinN("a > b = %d\n", a > b);
prinN("a < b = %d\n", a < b);
prinN("a == b = %d\n", a == b);
prinN("a != b = %d\n", a != b);
// Logical operators
prinN("\nLogical Operators:\n");
prinN("(a > 5 && b < 10) = %d\n", a > 5 && b < 10);
prinN("(a < 5 || b < 10) = %d\n", a < 5 || b < 10);
prinN("!(a > b) = %d\n", !(a > b));
// Assignment operators
prinN("\nAssignment Operators:\n");
int c = a;
prinN("Ini)al value of c = %d\n", c);
c += 5;
prinN("A`er c += 5: %d\n", c);
c -= 2;
prinN("A`er c -= 2: %d\n", c);
// Increment and decrement operators
prinN("\nIncrement and Decrement:\n");
int x = 5;
prinN("Ini)al value of x = %d\n", x);
x++;
prinN("A`er increment: %d\n", x);
x--;
prinN("A`er decrement: %d\n", x);
// Bitwise operators
prinN("\nBitwise Operators:\n");
prinN("a & b = %d\n", a & b);
prinN("a | b = %d\n", a | b);
prinN("a ^ b = %d\n", a ^ b);
prinN("a << 1 = %d\n", a << 1);
prinN("a >> 1 = %d\n", a >> 1);
return 0;
}
