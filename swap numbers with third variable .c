#include<stdio.h>
 int main (){
   int a,b,t;
   a=12;
   b=17;
   printf ("before swap:a=%d,b=%d",a,b);
      t=b;
      b=a;
      a=t;
      
     printf("\nafter swap:a=%d,b=%d",a,b);
     return 0;}