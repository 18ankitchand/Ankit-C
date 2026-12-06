#include <stdio.h>
#include <string.h>
int main(void){char s[]="hello";size_t n=strlen(s);for(size_t i=0;i<n/2;i++){char t=s[i];s[i]=s[n-1-i];s[n-1-i]=t;}puts(s);return 0;}
