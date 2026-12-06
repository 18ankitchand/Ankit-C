#include <stdio.h>
int main(void){int a[]={2,4,6,8},s=0;for(size_t i=0;i<sizeof a/sizeof *a;i++)s+=a[i];printf("%d\n",s);return 0;}
