#include <stdio.h>
int main(void){int a[]={10,20,30};for(int *p=a;p<a+3;p++)printf("%d\n",*p);return 0;}
