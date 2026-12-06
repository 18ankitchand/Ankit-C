#include <stdio.h>
static unsigned sum(unsigned n){return n?n+sum(n-1):0;}
int main(void){printf("%u\n",sum(10));return 0;}
