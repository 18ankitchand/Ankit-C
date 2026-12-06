#include <stdio.h>
int main(void){int a[]={9,3,7,2},m=a[0];for(size_t i=1;i<sizeof a/sizeof *a;i++)if(a[i]<m)m=a[i];printf("%d\n",m);return 0;}
