#include <stdio.h>
struct Distance
{
int feet;
int inch;
};
int main()
{
struct Distance d1, d2, sum;
prinN("Enter first distance:\n");
prinN("Enter feet: ");
scanf("%d", &d1.feet);
prinN("Enter inches: ");
scanf("%d", &d1.inch);
prinN("\nEnter second distance:\n");
prinN("Enter feet: ");
scanf("%d", &d2.feet);
prinN("Enter inches: ");
scanf("%d", &d2.inch);
sum.feet = d1.feet + d2.feet;
sum.inch = d1.inch + d2.inch;
if(sum.inch >= 12)
{
sum.feet = sum.feet + sum.inch / 12;
sum.inch = sum.inch % 12;
}
prinN("\nFirst Distance: %d feet %d inches", d1.feet, d1.inch);
prinN("\nSecond Distance: %d feet %d inches", d2.feet, d2.inch);
prinN("\nSum of Distances: %d feet %d inches\n", sum.feet, sum.inch);
return 0;
}
