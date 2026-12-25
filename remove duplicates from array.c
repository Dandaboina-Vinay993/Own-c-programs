#include<stdio.h>
int main () {
 int I,j, count=0,n;
 printf("enter size of array");
 scanf("%d",&n);
 int a[n];
 int b[n];
 printf("enter %d numbers",n);
 for(I=0; I<n;I++) {
 scanf("%d",&a[I]);}
 
 for(I=0;I<n;I++) {
  for(j=0;j<count;j++) {
   if(a[I]==b[j]) {
    break;}
    }
 if(j==count) {
  b[count]=a[I];
  count++;}
   }
   printf("numbers after duplication");
 for(I=0;I<count;I++) {
 printf("%d ",b[I]);}
 return 0;}