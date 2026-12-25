#include<stdio.h>
 int main (){
  int a,b,c;
   a=10;
   b=2;
   printf("%d\n",a);
  c=a-- + b--;
  printf ("a=%d\n,b=%d\n",a,b);
  printf("c=%d",c);
  return 0;}