#include <stdio.h>
// Global variable
int globalVar = 100;
int main()
{
// Diﬀerent data types
int age = 19;
float height = 5.4;
char grade = 'A';
// Constants
const float PI = 3.14;
const int MAX_MARKS = 100;
// Naming conven)ons
int studentAge = 19;
int student_marks = 95;
// Local scope
{
int localVar = 50;
prinN("Local Variable: %d\n", localVar);
}
// Prin)ng values
prinN("Integer: %d\n", age);
prinN("Float: %.2f\n", height);
prinN("Character: %c\n", grade);
prinN("Constant PI: %.2f\n", PI);
prinN("Maximum Marks: %d\n", MAX_MARKS);
prinN("Student Age: %d\n", studentAge);
prinN("Student Marks: %d\n", student_marks);
prinN("Global Variable: %d\n", globalVar);
return 0;
}
