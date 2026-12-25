#include<stdio.h>
int main () {
 int n, search,mid,i;
 printf("enter a number");
 scanf("%d",&n);
 int a[n];
 int left = 0,right=(n-1);
 printf("enter array values");
 for(i=0;i<n;i++) {
 scanf("%d",&a[i]);
 }
 printf("enter your search");
 scanf("%d",&search);
 while(left<=right ) {
 mid=(left+right) /2;
 if(search==a[mid]) {
 printf("found at %d",mid);
 break;}
 else if(search<a[mid]) {
  right=(mid-1) ;
  }
  else{
  left=(mid+1) ;}
  }
  return 0;
  }