#include<stdio.h>
 int main (){
  char ch;
   printf("enter a Alphabet");
    scanf ("%c",&ch);
    if(ch>='A'&& ch<='Z'|| ch>='a' && ch<='z'){
   if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
     ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
     printf("%c is a vowel",ch);}
    else{
     printf("It is a consonant");} }
     else{
       printf("invalid");}

      return 0;}
  