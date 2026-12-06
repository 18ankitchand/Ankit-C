#include <stdio.h>
int main(void){unsigned n=12345,s=0;while(n){s+=n%10;n/=10;}printf("%u\n",s);return 0;}
