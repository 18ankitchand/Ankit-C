#include <stdio.h>
#include <string.h>
int main(void){const char *s="level";size_t n=strlen(s);int ok=1;for(size_t i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not palindrome");return 0;}
