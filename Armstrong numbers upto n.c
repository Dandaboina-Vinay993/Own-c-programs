#include<stdio.h>
#include<math.h>
int main () {
 int a, n, d, p, Armstrong,i, count=0;
printf("enter a number");
scanf("%d",&a);
 
 for(i=1;i<=a;i++) {
 n=i;
 count=0;
 Armstrong=0;
 while(n!=0) {
 n=n/10;
 count++;
 }
 n=i;
 while(n!=0) {
 d=n%10;
 Armstrong=Armstrong+pow(d,count);
 n=n/10;}
 if(i==Armstrong) {
 printf("%d\n",i) ;}
 }
 return 0;}