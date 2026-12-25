#include<stdio.h>
 int main (){
   int a,b,c;
  printf("enter a value"); 
   scanf("%d",&a);
  printf("\nenter b value"); 
   scanf("%d",&b);
  printf("\nenter c value"); 
   scanf("%d",&c);
      if(a>b && a>c){
         printf("a is greater");}
    else if(b>c){
         printf("b is greater");}
     else{
         printf("c is greater");}
            return 0;}