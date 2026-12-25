#include<stdio.h>
int main () {
int a, b, t=0;
int*p, *q;
printf("enter two numbers");
scanf("%d %d",&a,&b);
printf("a=%d\n",a);
printf("b=%d\n",b);
p=&a;
q=&b;
t=*p;
*p=*q;
*q=t;
printf("after swapping\n");
printf("a=%d\n",*p);
printf("b=%d",*q);
return 0;}