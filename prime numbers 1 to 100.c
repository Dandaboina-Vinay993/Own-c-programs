#include<stdio.h>
  int main (){
  int n;
   for(n=2; n<=100; n++){
   int count= 0;
   for(int i = 1; i<=100;i++){
   if(n%i==0){
       count++;
       }
      } 
   if(count==2){
   printf("%d\n",n);}
   }
   return 0;}