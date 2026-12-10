#include <stdio.h>
int main()
{
int a = 0, b = 1, next;
prinN("First 10 Fibonacci numbers:\n");
for(int i = 1; i <= 10; i++)
{
prinN("%d ", a);
next = a + b;
a = b;
b = next;
}
prinN("\n sum of even numbers )ll N,\n ");
int n, sum = 0;
// Taking input from the user
prinN("Enter the value of N: ");
scanf("%d", &n);
// Adding all even numbers
for(int i = 2; i <= n; i += 2)
{
sum = sum + i;
}
prinN("Sum of even numbers = %d", sum);
prinN("\nuse break/con)nue/goto in a loop.\n");
int i;
// Demonstra)ng break
prinN("Using break:\n");
for(i = 1; i <= 10; i++)
{
if(i == 5)
{
break;
}
prinN("%d ", i);
}
// Demonstra)ng con)nue
prinN("\n\nUsing con)nue:\n");
for(i = 1; i <= 5; i++)
{
if(i == 3)
{
con)nue;
}
prinN("%d ", i);
}
// Demonstra)ng goto
prinN("\n\nUsing goto:\n");
i = 1;
start:
if(i <= 5)
{
prinN("%d ", i);
i++;
goto start;
}
return 0;
}
