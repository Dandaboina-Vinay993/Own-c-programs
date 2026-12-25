#include<stdio.h>
 int main () {
   char x;
    printf("enter character");
    scanf("%c",&x);
  if(x>='A' && x<='Z'||x>='a' && x<='z'){
   printf("It is a character",x);}
  else if(x>='0' && x<='9'){
   printf("It is a digit",x);}
 else{
   printf("It is a specific character",x); }
    return 0;}