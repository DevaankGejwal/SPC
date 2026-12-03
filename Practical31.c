
#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100], result[200];
    int choice;

    do
    {
        printf("\n========== STRING FUNCTIONS MENU ==========\n");
        printf("1. Find Length of String (strlen)\n");
        printf("2. Concatenate Two Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Two Strings (strcmp)\n");
        printf("5. Reverse String (strrev concept)\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length of string = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                strcpy(result, str1);
                strcat(result, str2);

                printf("Concatenated string = %s\n", result);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(result, str1);

                printf("Copied string = %s\n", result);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal.\n");
                else if (strcmp(str1, str2) < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                reverseString(str1);

                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}
