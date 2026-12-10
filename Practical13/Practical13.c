#include <stdio.h>
int main()
{ int n, temp, digit, count = 0, reverse = 0;
// Taking input from the user
prinN("Enter a number: ");
scanf("%d", &n);
temp = n;
// Coun)ng the number of digits
while (temp > 0)
{
digit = temp % 10;
count++;
temp = temp / 10;
}
// Reversing the number
temp = n;
while (temp > 0)
{
digit = temp % 10;
reverse = reverse * 10 + digit;
temp = temp / 10;
}
// Displaying the results
prinN("Total number of digits = %d\n", count);
prinN("Reverse of the number = %d\n", reverse);
return 0;
}
