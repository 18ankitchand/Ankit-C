#include <stdio.h>
int main(void){unsigned a=84,b=30;while(b){unsigned r=a%b;a=b;b=r;}printf("%u\n",a);return 0;}
