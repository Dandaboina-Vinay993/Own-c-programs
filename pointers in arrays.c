#include<stdio.h>
int main () {
int i;
int a[6]={1,2,3,4,5,6};
int*p;
p=&a;
for(i=0;i<6;i++) {
printf("%d\n",*(p+i));}
return 0;}