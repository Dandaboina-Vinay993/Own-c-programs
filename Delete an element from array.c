/* To insert an element in an array*/
#include<stdio.h>
int main () {
 int a[100], n, position,  i;
 printf("enter size of array");
 scanf("%d",&n);
 printf("enter %d numbers",n);
 for(i=0;i<n;i++) {
 scanf("%d",&a[i]);
 }
 printf("enter position");
 scanf("%d",&position);
// printf("entet the value");
// scanf("%d",&value);
 for(i=position;i<n;i++) {
  a[i-1]=a[i];}
  n--;
  for(i=0;i<n;i++) {
  printf("%d ",a[i]);}
  return 0;}
  
 