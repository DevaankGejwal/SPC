#include <stdio.h>
#include <math.h>
int main()
{
float u, a, t, b, c, p;
float V, S, T, H;
// Taking values from the user
prinN("Enter values of u, a and t: ");
scanf("%f %f %f", &u, &a, &t);
prinN("Enter values of b and c: ");
scanf("%f %f", &b, &c);
prinN("Enter value of p: ");
scanf("%f", &p);
// Evalua)ng the given equa)ons
V = u + a * t;
S = u * t + 0.5 * a * t * t;
T = 2 * a + sqrt(b) + 9 * c;
H = sqrt(b * b + p * p);
// Displaying the results
prinN("\nResults:\n");
prinN("V = %.2f\n", V);
prinN("S = %.2f\n", S);
prinN("T = %.2f\n", T);
prinN("H = %.2f\n", H);
return 0;
}
