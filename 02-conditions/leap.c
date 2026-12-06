#include <stdio.h>
int main(void){int y=2028;puts(y%400==0||(y%4==0&&y%100!=0)?"Leap":"Common");return 0;}
