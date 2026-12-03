// Program to find all duplicate elements in an array

#include <stdio.h>

int main()
{
    int arr[100], n, i, j;
    int found = 0;

    // Taking array size from user
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Finding duplicate elements
    printf("\nDuplicate elements are: ");

    for (i = 0; i < n; i++)
    {
        int isDuplicate = 0;

        // Check if element appeared earlier
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                isDuplicate = 1;
                break;
            }
        }

        // Check if element appears again
        if (isDuplicate == 0)
        {
            for (j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    printf("%d ", arr[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (found == 0)
    {
        printf("No duplicates found.");
    }

    printf("\n");

    return 0;
}
