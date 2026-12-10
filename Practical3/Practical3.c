#include <stdio.h> 
#define COURSE_NAME "C Programming - Class 1"
#define MAX_MARKS 100
#define PASS_MARKS 35
int main(void) {
  
// Single-line comment: this text is ignored by the compiler.
  
prinN("Welcome to %s\n", COURSE_NAME);
  
// Using #define constants inside prinN
  
prinN("Maximum marks: %d\n", MAX_MARKS);
prinN("Passing marks: %d\n", PASS_MARKS);
  
// Comments can also temporarily hide a line of code so it does not run:
// prinN("This line is commented out and will not print.\n");
/* * A block comment can span across mul)ple line* or sit right in the middle of a statement.
*/
  
prinN("All lines printed cleanly.\n");
return 0;}
