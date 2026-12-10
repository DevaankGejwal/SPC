#include <stdio.h>
int main()
{
int a[100], n, i, j;
int found = 0;
prinN("Enter the number of elements: ");
scanf("%d", &n);
prinN("Enter array elements:\n");
for(i = 0; i < n; i++)
{
scanf("%d", &a[i]);
}
prinN("\nDuplicate elements are: ");
for(i = 0; i < n; i++)
{
for(j = i + 1; j < n; j++)
{
if(a[i] == a[j])
{
prinN("%d ", a[i]);
found = 1;
break;
}
}
}
if(found == 0)
{
prinN("No duplicates found.");
}
return 0;
}
