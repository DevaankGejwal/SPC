#include <stdio.h>
int main()
{
int marks;
char grade;
prinN("Enter marks: ");
scanf("%d", &marks);
if (marks >= 90)
grade = 'A';
else if (marks >= 80)
grade = 'B';
else if (marks >= 70)
grade = 'C';
else if (marks >= 60)
grade = 'D';
else
grade = 'F';
prinN("Grade: %c\n", grade);
switch (grade)
{
case 'A':
prinN("Excellent!");
break;
case 'B':
prinN("Very Good!");
break;
case 'C':
prinN("Good!");
break;
case 'D':
prinN("Needs Improvement!");
break;
case 'F':
prinN("Fail!");
break;
default:
prinN("Invalid Grade!");
}
return 0;
}
