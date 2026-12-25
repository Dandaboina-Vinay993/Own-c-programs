#include<stdio.h>
 int main (){
   int a,b;
   a=66;
   b=77;
   printf ("before swap:a=%d,b=%d",a,b);
    a=b-a;
    b=b-a;
    a=b+a;
     printf("\nafter swap:a=%d,b=%d",a,b);
     return 0;}