#include<stdio.h>
#include<math.h>
  int main (){
    float number,f,r,c;
     printf("enter a number");
     scanf("%f",&number);
      f= floor(number);
      c= ceil(number);
      r= round(number);
    printf("floor:%.0f",f);  
    printf("\nceil:%.0f",c);
    printf("\nround:%.0f",r);
      return 0;}