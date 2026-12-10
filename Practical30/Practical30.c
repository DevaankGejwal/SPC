#include <stdio.h>
#include <string.h>
int main()
{
char str1[100], str2[100], temp[100];
int choice;
prinN("Enter first string: ");
gets(str1);
prinN("Enter second string: ");
gets(str2);
do
{
prinN("\n--- STRING FUNCTIONS MENU ---");
prinN("\n1. strlen()");
prinN("\n2. strcat()");
prinN("\n3. strcpy()");
prinN("\n4. strcmp()");
prinN("\n5. strrev()");
prinN("\n6. Exit");
prinN("\nEnter your choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
prinN("Length = %d", (int)strlen(str1));
break;
case 2:
strcpy(temp, str1);
strcat(temp, str2);
prinN("Concatenated String = %s", temp);
break;
case 3:
strcpy(temp, str1);
prinN("Copied String = %s", temp);
break;
case 4:
if(strcmp(str1, str2) == 0)
prinN("Both strings are equal");
else
prinN("Strings are not equal");
break;
case 5:
strcpy(temp, str1);
strrev(temp);
prinN("Reversed String = %s", temp);
break;
case 6:
prinN("Exi)ng program...");
break;
default:
prinN("Invalid choice!");
}
} while(choice != 6);
return 0;
}
