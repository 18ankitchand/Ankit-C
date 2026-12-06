#include <stdio.h>
int main(void){FILE *f=fopen("example.txt","rb");if(!f){perror("fopen");return 1;}size_t n=0;while(fgetc(f)!=EOF)n++;int ok=!ferror(f);printf("%zu\n",n);return fclose(f)==0&&ok?0:1;}
