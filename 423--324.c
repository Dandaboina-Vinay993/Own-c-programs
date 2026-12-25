#include<stdio.h>
  int main (){
   int n = 423, Reverse=0;
  while(n!=0){
    Reverse= Reverse*10+n%10;
     n=n/10;}
   printf("Reverse=%d", Reverse);
   return 0;} 
     