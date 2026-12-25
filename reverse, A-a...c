#include<stdio.h> 
 int main (){
  char ch, reverse;
  printf("enter a character");
  scanf("%c",&ch);
   if(ch>='A' && ch<='Z'){
    reverse=ch+32;
     printf("%c", reverse);}
   else if(ch>='a' && ch<='z'){
    reverse=ch-32;
     printf ("%c", reverse);}
   else{
     printf("special character");}
     return 0;}