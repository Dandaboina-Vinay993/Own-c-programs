/* To find second largest element */
#include<stdio.h>
int main () {
 int n, max, smax, i;
 printf("enter size of array");
 scanf("%d",&n);
 int a[n];
 printf("\nenter %d numbers",n);
 for(i=0;i<n;i++) {
  scanf("%d",&a[i]);
  }
  if(a[0]>a[1]) {
    max=a[0];
    smax=a[1];}
  else{
    smax=a[1];
    max=a[0];
    }
  for (i=2;i<n;i++) {
    if(a[i]>max) {
      smax= max;
      max= a[i];
      }
   else if(a[i]>smax) {
      smax=a[i];
      }
   }
   printf("\nlargest number in the array is %d",max);
    printf("\nsecond largest element in the array is %d",smax);
     return 0;}   