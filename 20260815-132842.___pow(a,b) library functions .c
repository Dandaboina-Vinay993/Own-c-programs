#include<stdio.h>
#include<math.h>
 int main (){
  int a;
  int b;
   int power;
  printf("enter a number");
  scanf("%d",&a);
  printf("\nenter a number");
  scanf("%d",&b);
  power=pow(a,b);
   printf("power=%d",power);
   return 0;}