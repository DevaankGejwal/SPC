#include <stdio.h>
int main() {
char name[50];
int age;
int m1, m2, m3, total;
prinN("Enter Name: ");
scanf("%49s", name);
prinN("Enter Age: ");
scanf("%d", &age);
prinN("Enter Marks in 3 subjects: ");
scanf("%d %d %d", &m1, &m2, &m3);
total = m1 + m2 + m3;
prinN("\n--- Student Details ---\n");
prinN("Name : %s\n", name);
prinN("Age : %d\n", age);
prinN("Subject 1 : %d\n", m1);
prinN("Subject 2 : %d\n", m2);
prinN("Subject 3 : %d\n", m3);
prinN("Total : %d\n", total);
return 0;}
