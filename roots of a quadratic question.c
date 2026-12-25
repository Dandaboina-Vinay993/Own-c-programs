//discriminant
//d = b2-4ac=0
//equal roots
//d>0
//real root
//d<0
//imaginary roots
#include<stdio.h>
#include<math.h>
int main () {
 float a, b, c;
 float d, r1, r2;
 printf(" enter coefficients of equation ");
 scanf("%f %f %f",&a, &b, &c);
 d=((b*b)-4*a*c);
 if(d==0) {
 printf("equal roots");
  r1=r2=(-b)/2*a;
printf("root 1=%f\n",r1);
printf("root 2=%f\n",r2);
  }
  else if(d>0) {
  printf("real roots\n");
  r1=(-b+sqrt(d))/2*a;
  r2=(-b-sqrt(d))/2*a;
  printf("root 1=%f\n",r1);
  printf("root 2=%f\n",r2);
  }
  else{
  printf("imaginary roots");
  }
  return 0;}