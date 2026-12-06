#include <stdio.h>
int main(void){FILE *f=fopen("example.txt","w");if(!f){perror("fopen");return 1;}int ok=fputs("Hello C\n",f)!=EOF;return fclose(f)==0&&ok?0:1;return 0;}
