#include <stdio.h>
int main()
{
int marks[5], total = 0, highest, lowest;
float average;
prinN("Enter marks of 5 students:\n");
for (int i = 0; i < 5; i++)
{
scanf("%d", &marks[i]);
total += marks[i];
}
highest = lowest = marks[0];
for (int i = 1; i < 5; i++)
{
if (marks[i] > highest)
highest = marks[i];
if (marks[i] < lowest)
lowest = marks[i];
}
average = total / 5.0;
prinN("Total Marks = %d\n", total);
prinN("Average Marks = %.2f\n", average);
prinN("Highest Marks = %d\n", highest);
prinN("Lowest Marks = %d\n", lowest);
prinN("\n 2d array \n");
int a[2][2], b[2][2], sum[2][2];
prinN("Enter elements of first matrix:\n");
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
scanf("%d", &a[i][j]);
}
prinN("Enter elements of second matrix:\n");
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
scanf("%d", &b[i][j]);
}
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
sum[i][j] = a[i][j] + b[i][j];
}
prinN("Sum of matrices:\n");
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
prinN("%d ", sum[i][j]);
prinN("\n");
}
}
