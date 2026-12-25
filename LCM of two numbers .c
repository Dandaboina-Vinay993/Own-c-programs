#include<stdio.h>
 int main (){
  int a,b,Max,LCM;
   printf("enter a value");
   scanf("%d",&a);
   printf("\nenter b value");
   scanf("%d",&b);
    Max=(a>b)?a:b;
     while(1){
      if(Max%a==0 && Max%b==0){
       LCM=Max;
        break;}
     Max++;}
   printf("LCM=%d",LCM);   
    return 0;}