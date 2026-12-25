#include<stdio.h>
#include<ctype.h>
 int main (){
  char ch;
  int check;
  printf("enter a character");
  scanf("%c",&ch);
    check=tolower(ch);
    printf("%c",check);
     return 0;}