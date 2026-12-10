#include <stdio.h>
struct Complex
{
float real;
float imaginary;
};
int main()
{
struct Complex c1, c2, sum;
// Input first complex number
prinN("Enter real and imaginary parts of first complex number: ");
scanf("%f %f", &c1.real, &c1.imaginary);
// Input second complex number
prinN("Enter real and imaginary parts of second complex number: ");
scanf("%f %f", &c2.real, &c2.imaginary);
// Add real and imaginary parts separately
sum.real = c1.real + c2.real;
sum.imaginary = c1.imaginary + c2.imaginary;
// Display the result
prinN("\nFirst Complex Number: %.2f + %.2fi", c1.real, c1.imaginary);
prinN("\nSecond Complex Number: %.2f + %.2fi", c2.real, c2.imaginary);
prinN("\nSum = %.2f + %.2fi\n", sum.real, sum.imaginary);
return 0;
}
