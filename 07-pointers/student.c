#include <stdio.h>
int main(void){struct Student {const char *name;int marks;};struct Student s={"Example",90};printf("%s %d\n",s.name,s.marks);return 0;}
