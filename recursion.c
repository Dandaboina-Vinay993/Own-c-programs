#include<stdio.h>
#include<stdlib.h>
void add();
int main (){
  add();
  return 0;}
 void add() {
 int a, b, sum, choice;
  printf("enter a value\n");
  scanf("%d",&a);
 printf("enter b value ");
  scanf("%d",&b);
   sum=a+b;
  printf("addition=%d\n",sum); 
 printf("press 1 for add\n"); 
  printf("press 0 for exist\n");
  printf("enter your choice\n");
   scanf("%d",&choice);
  if(choice==1) {
  add();
  sub();
  }
  else{
  exit(0) ;
  }
  }