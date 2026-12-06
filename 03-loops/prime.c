#include <stdio.h>
int main(void){int n=97,p=n>=2;for(int i=2;i<=n/i&&p;i++)if(n%i==0)p=0;puts(p?"Prime":"Composite or below two");return 0;}
