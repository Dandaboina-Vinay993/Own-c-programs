#include<stdio.h>
 int main () {
  int i, n;
  printf("entet size of array");
 scanf("%d",&n);
 int a[n],max, min;
printf("enter %d  values of array",n);
 for(i=0;i<n;i++) {
 scanf("%d",&a[i]);}
 max=a[0];
 min=a[0];
 for(i=0;i<n;i++) {
  if(a[i]>max) {
   max=a[i];}
    if(a[i]<min) {
    min=a[i];}
    }
    
    printf("maximum value=%d\n",max);
    printf("minimum value=%d\n",min);
    return 0;}