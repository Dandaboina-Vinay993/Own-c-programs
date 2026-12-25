#include<stdio.h>
int main () {
 int n, search, found=0,i, left=0, mid;
 printf("enter size of array");
 scanf("%d",&n);
 int a[n];
 int right = n-1;
 printf("\nenter %d number",n);
 for(i=0;i<n;i++){
 scanf("%d",&a[i]);}
 printf("\nenter your choice");
 scanf("%d",&search);
 while(left<=right) {
   mid=(left+right) /2;
   if(search==a[mid]) {
   printf("it is found at %d",mid);
   found=1;
   break;}
   else if(search<a[mid]) {
   right=mid-1;
   }
   else if(search>a[mid]) {
   left=mid+1;}
   }
   if(found==0) {
   printf("it is not found");}
   return 0;}