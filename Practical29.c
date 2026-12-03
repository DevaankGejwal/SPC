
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
    printf("Enter first complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imaginary);

    // Input second complex number
    printf("\nEnter second complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c2.imaginary);

    // Add complex numbers
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Display the result
    printf("\nSum of Complex Numbers:\n");

    if (sum.imaginary >= 0)
        printf("%.2f + %.2fi\n", sum.real, sum.imaginary);
    else
        printf("%.2f - %.2fi\n", sum.real, -sum.imaginary);

    return 0;
}
