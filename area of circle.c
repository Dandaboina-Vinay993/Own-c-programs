#include<stdio.h>
int main() {
#define PI 3.14
 float r, perimeter, area;
    printf("enter r value");
    scanf("%f", &r) ;
     perimeter=2*(PI*r) ;
     area=PI*r*r;
     printf("%f",perimeter);
     printf("\n%f",area);
   return 0;}