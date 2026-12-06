#include <stdio.h>
static unsigned long long power(unsigned b,unsigned e){return e?b*power(b,e-1):1;}
int main(void){printf("%llu\n",power(2,10));return 0;}
