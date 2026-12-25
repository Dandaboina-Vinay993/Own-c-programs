#include<stdio.h>
  void main (){
  int n,d, reverse=0;
   printf ("enter a number");
   scanf ("%d",&n);
   d=n;
   while (n!=0){
    reverse=reverse*10+n%10;
      n=n/10;}
         if(reverse=d){
     printf ("It is a palindrome");}
         else{
     printf ("It is not a palindrome");}
         }