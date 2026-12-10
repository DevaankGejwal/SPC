#include <stdio.h>
int main()
{
int a, b, c, max;
// Taking three numbers from the user
prinN("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
// Finding the maximum using ternary operator
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
prinN("Maximum number = %d\n", max);
// Demonstra)ng type cas)ng
int num = 10;
float value = 5.75;
char ch = 'A';
prinN("\nType Cas)ng:\n");
// Conver)ng int into float
float x = (float)num;
prinN("Integer to Float = %.2f\n", x);
// Conver)ng float into int
int y = (int)value;
prinN("Float to Integer = %d\n", y);
// Conver)ng char into int
int z = (int)ch;
prinN("Character to Integer = %d\n", z);
// Conver)ng int into char
char leeer = (char)66;
prinN("Integer to Character = %c\n", leeer);
return 0;
}
