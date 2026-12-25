#include<stdio.h>
#include<ctype.h>
 int main (){
  char ch;
  int check;
  printf("enter a character");
  scanf("%c",&ch);
    check=islower(ch);
    printf("%d",check);
     return 0;}