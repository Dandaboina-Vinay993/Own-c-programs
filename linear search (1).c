#include<stdio.h>
int main () {
int n, search, i;
printf("enter a number");
scanf("%d",&n);
//printf("enter your choice");
//scanf("%d",&search);
int a[n];
printf("enter the values of array");
for(i=0;i<n;i++) {
scanf("%d",&a[i]);
}
printf("enter your choice");
scanf("%d",&search);
for(i=0;i<n;i++) {
if(search==a[i]) {
printf("yes at %d",i);
break;}

if(i>=n) {
printf("no");
break;}
}
return 0;}