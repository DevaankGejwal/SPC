#include <stdio.h>
struct Student
{
int rollno;
char name[50];
int age;
float marks;
};
int main()
{
struct Student s[5];
int i;
prinN("Enter details of 5 students:\n");
for(i = 0; i < 5; i++)
{
prinN("\nEnter details of Student %d\n", i + 1);
prinN("Enter Roll Number: ");
scanf("%d", &s[i].rollno);
prinN("Enter Name: ");
scanf("%s", s[i].name);
prinN("Enter Age: ");
scanf("%d", &s[i].age);
prinN("Enter Marks: ");
scanf("%f", &s[i].marks);
}
prinN("\n\n----- STUDENT DETAILS -----\n");
for(i = 0; i < 5; i++)
{
prinN("\nStudent %d\n", i + 1);
prinN("Roll Number: %d\n", s[i].rollno);
prinN("Name: %s\n", s[i].name);
prinN("Age: %d\n", s[i].age);
prinN("Marks: %.2f\n", s[i].marks);
}
return 0;
}
