#include <stdio.h>
#include <string.h>
int main(void){const char *s="Hello World";unsigned n=0;for(;*s;s++)if(strchr("aeiouAEIOU",*s))n++;printf("%u\n",n);return 0;}
