#include <stdio.h>
int main()
{ int n, original, digit, sum = 0;
// Taking input from the user
prinN("Enter a number: ");
scanf("%d", &n);
original = n;
// Checking whether the number is Armstrong or not
for (; n > 0; n = n / 10)
{ digit = n % 10;
sum = sum + digit * digit * digit;
} // Displaying the result
if (sum == original)
{ prinN("%d is an Armstrong number.", original);
}
else
{
prinN("%d is not an Armstrong number.", original);
}
return 0;
}
