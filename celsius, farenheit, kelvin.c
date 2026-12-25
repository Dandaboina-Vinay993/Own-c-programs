#include<stdio.h>
int main () {
 float c, F, k;
 printf("enter temperature in celsius");
 scanf("%f",&c);
 F = (9*c) /5+32 ;
 k=c+273.15;
 printf("celsius=%f\n",c);
 printf("farenheit=%f\n",F);
 printf("kelvin=%f\n",k);
 return 0;}