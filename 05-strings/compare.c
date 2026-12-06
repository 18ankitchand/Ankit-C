#include <stdio.h>
#include <string.h>
int main(void){int r=strcmp("apple","banana");puts(r<0?"Before":r>0?"After":"Equal");return 0;}
