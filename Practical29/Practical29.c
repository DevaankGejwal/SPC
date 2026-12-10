#include <stdio.h>
struct Employee
{
int id;
char name[50];
float salary;
int marks[3];
};
int main()
{
struct Employee e[5];
int i, j;
for (i = 0; i < 5; i++)
{
prinN("\nEnter details of Employee %d:\n", i + 1);
prinN("Enter ID: ");
scanf("%d", &e[i].id);
prinN("Enter Name: ");
scanf("%s", e[i].name);
prinN("Enter Salary: ");
scanf("%f", &e[i].salary);
prinN("Enter marks in 3 subjects:\n");
for (j = 0; j < 3; j++)
{
scanf("%d", &e[i].marks[j]);
}
}
prinN("\nEmployee Informa)on:\n");
for (i = 0; i < 5; i++)
{
prinN("\nEmployee %d\n", i + 1);
prinN("ID: %d\n", e[i].id);
prinN("Name: %s\n", e[i].name);
prinN("Salary: %.2f\n", e[i].salary);
prinN("Marks: ");
for (j = 0; j < 3; j++)
{
prinN("%d ", e[i].marks[j]);
}
prinN("\n");
}
return 0;
}
