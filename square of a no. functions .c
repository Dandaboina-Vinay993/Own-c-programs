#include<stdio.h>
  int square();
   int main (){
     int a,sqr;
      printf("enter a number");
      scanf("%d",&a);
  sqr=square(a);
    printf("square=%d",sqr);    
     return 0;}
 int square(int a){
       return a*a ;}