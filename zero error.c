#include<stdio.h>
int main() {
float a, b;
char op;
float add,sub, divi, mul;
 printf("enter two numbers");
 scanf("%f %f",&a,&b);
 if(b==0) {
 printf("Error message");
 }
 printf("enter a operator");
 scanf("%c",&op);
 if((op==+ || op==-) || (op==* || op==/)) {
  add = a+b;
  sub = a-b;
  mul = a*b;
  divi = a/b;
  }
  else{
  printf("");