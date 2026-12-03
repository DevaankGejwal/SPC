
#include <stdio.h>

struct Distance
{
    int feet;
    int inches;
};

int main()
{
    struct Distance d1, d2, sum;

    // Input first distance
    printf("Enter first distance:\n");

    printf("Feet: ");
    scanf("%d", &d1.feet);

    printf("Inches: ");
    scanf("%d", &d1.inches);

    // Input second distance
    printf("\nEnter second distance:\n");

    printf("Feet: ");
    scanf("%d", &d2.feet);

    printf("Inches: ");
    scanf("%d", &d2.inches);

    // Add both distances
    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Convert inches into feet if inches >= 12
    if (sum.inches >= 12)
    {
        sum.feet += sum.inches / 12;
        sum.inches = sum.inches % 12;
    }

    // Display the result
    printf("\nTotal Distance:\n");
    printf("%d Feet and %d Inches\n", sum.feet, sum.inches);

    return 0;
}
