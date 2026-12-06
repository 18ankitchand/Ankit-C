#include <stdio.h>
int main(void){int a[]={5,2,9,1};for(int i=1;i<4;i++){int k=a[i],j=i;while(j>0&&a[j-1]>k){a[j]=a[j-1];j--;}a[j]=k;}for(int i=0;i<4;i++)printf("%d\n",a[i]);return 0;}
