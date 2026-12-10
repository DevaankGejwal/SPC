include <stdio.h>
int x = 100;
void display()
{
sta)c int s = 0;
s++;
prinN("Sta)c variable: %d\n", s);
}
int main()
{
auto int a = 10;
register int r = 20;
extern int x;
prinN("AUTO VARIABLE\n");
prinN("Value of a = %d\n", a);
prinN("\nREGISTER VARIABLE\n");
prinN("Value of r = %d\n", r);
prinN("\nEXTERN VARIABLE\n");
prinN("Value of x = %d\n", x);
prinN("\nSTATIC VARIABLE\n");
display();
display();
display();
return 0;
}
