#include <stdio.h>
int main(void){FILE *f=fopen("example.txt","r");if(!f){perror("fopen");return 1;}char b[128];while(fgets(b,sizeof b,f))fputs(b,stdout);int ok=!ferror(f);return fclose(f)==0&&ok?0:1;}
