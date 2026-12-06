#include <stdio.h>
static int search(const int *a,int n,int k){int l=0,h=n;while(l<h){int m=l+(h-l)/2;if(a[m]==k)return m;if(a[m]<k)l=m+1;else h=m;}return -1;}
int main(void){int a[]={1,3,5,7,9};printf("%d\n",search(a,5,7));return 0;}
