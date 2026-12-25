#include<stdio.h>
 int main (){
   int n, original, reverse=0;
    printf("enter a number");
    scanf ("%d",&n);
     original=n;
    while(n!=0){
     reverse= reverse*10+n%10;
       n=n/10;}
   if(original==reverse){
      printf("It is a palindrome");}
    else{
      printf ("it is not a palindrome");}
      return 0;}
      
         