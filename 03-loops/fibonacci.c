#include <stdio.h>
int main(void){unsigned a=0,b=1;for(int i=0;i<10;i++){printf("%u\n",a);unsigned t=a+b;a=b;b=t;}return 0;}
