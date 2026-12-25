#include<stdio.h>
 //#define PI 3.14
  float area();
    int main (){
      int r;
     float A;
     printf("enter r value"); 
      scanf("%d",&r);
    A=area(r);
     printf("Area of circle=%f",A);
       return 0;}
   float area(int r){
        
      float a;
    
      a=3.14*r*r;
       return a;}    