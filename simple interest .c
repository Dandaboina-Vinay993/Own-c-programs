#include<stdio.h>
 int main (){
  int p,t,r,si,A;
   printf ("enter the price,enter the time,enter the rate");
   scanf("%d,%d,%d",&p,&t,&r);
   si=(p*t*r)/100;
    printf("simple interest=%d",si);
   A=p+si;
    printf("\ntotal amount=%d",A); 
    return 0;}