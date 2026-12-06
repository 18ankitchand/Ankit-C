#include <stdio.h>
static int is_digit(char c){return c>='0'&&c<='9';}
int main(void){puts(is_digit('7')?"Digit":"Other");return 0;}
