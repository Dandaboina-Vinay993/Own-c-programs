#include<stdio.h>
#include<math.h>
void main () {
 int I, n, a[20], result=0, j=0;
 printf("enter a number");
 scanf("%d",&n);
 printf("enter Binary values");
 for(I=1;I<=n;I++) {
 scanf("%d",&a[I]);
 }
 for(I=n;I>=1;I--) {
  result=result+a[I]*pow(2,j) ;
  j++;
  }
  printf("Decimal value = %d",result);
  
  }
  