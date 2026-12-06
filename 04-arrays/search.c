#include <stdio.h>
int main(void){int a[]={4,8,15,16},key=15;for(size_t i=0;i<sizeof a/sizeof *a;i++)if(a[i]==key){printf("Found at %zu\n",i);return 0;}puts("Not found");return 0;}
