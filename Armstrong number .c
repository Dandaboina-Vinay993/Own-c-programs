#include<stdio.h>
#include<math.h>
 int main (){
  int number, number_copy, remainder=0, result=0, count=0;
   printf("enter a number");
   scanf("%d",& number);
 number_copy=number;
 while (number!=0){
  number=number/10;
  count++;}
   number=number_copy;
 while(number!=0){
  remainder=number%10;
  result=result+pow(remainder,count);
   number=number/10;  }
    if(result==number_copy){
     printf("%d is a  Armstrong number", result);}
     else {
      printf("%d is not a Armstrong number", result);}
      return 0;}
        
      
