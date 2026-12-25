#include<stdio.h>
#include<stdlib.h>
void add();
 int main (){
  add();
  return 0;}
 void add(){ 
  float a,b,sum;
  int choice;
 printf("enter two numbers");  
 scanf("%f,%f",&a,&b);
 sum=a+b;
 printf("sum=%f\n",sum);
 printf("press 1 to continue ");
 printf("press 0 to stop");
 printf("enter ur choice");
 scanf("%d",&choice);
 if(choice==1)
  add();
  else 
   exit(0);}