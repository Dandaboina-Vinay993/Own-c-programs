#include<stdio.h>
int main () {
 int n, I, search;
 printf("enter size of array");
 scanf("%d",&n);
 int a[n];
 printf("enter %d values ",n);
 for(I=0;I<n;I++) {
  scanf("%d",&a[I]);}
  printf("\nenter your search");
  scanf("%d",&search);
  for(I=0;I<n;I++) {
   if(search==a[I]) {
   printf("\nIt is found at %d",I);
   break;}
   }
 if(I==n) {
   printf("it is not found");}
   
   
   return 0;}
   
   