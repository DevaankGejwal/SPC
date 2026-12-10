#include <stdio.h>
int main()
{
int n, a = 0, b = 1, next;
// Taking the number of terms from the user
prinN("Enter the number of terms: ");
scanf("%d", &n);
prinN("Fibonacci Series: ");
// Genera)ng the Fibonacci series
for (int i = 1; i <= n; i++)
{
prinN("%d ", a);
next = a + b;
a = b;
b = next;
}
return 0;
}
