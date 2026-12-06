#include <stdio.h>
#include <stdlib.h>
int main(void){int *a=calloc(5,sizeof *a);if(!a)return 1;for(int i=0;i<5;i++)a[i]=i*i;for(int i=0;i<5;i++)printf("%d\n",a[i]);free(a);return 0;}
