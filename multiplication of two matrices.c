#include<stdio.h>
 int main () {
  int r1, r2, c1, c2, i, j, k;
  printf("enter first matrix row value");
  scanf("%d",&r1);
   printf("\nenter first matrix column value");
  scanf("%d",&c1);
   printf("\nenter second matrix row value");
  scanf("%d",&r2);
   printf("\nenter second matrix column value");
  scanf("%d",&c2);
  if(c1==r2) {
   int a[r1][c1];
   int b[r2][c2];
   int result[r1][c2];
   printf("\nenter %d values of first matrix",r1*c1);
   for(i=0;i<r1;i++) {
   for(j=0;j<c1;j++) {
   scanf("%d",&a[i][j]);
   }
   }
   printf("\nenter %d values of second matrix",r2*c2);
   for(i=0;i<r2;i++) {
   for(j=0;j<c2;j++) {
   scanf("%d",&b[i][j]);
   }
   }
   for(i=0;i<r1;i++) {
   for(j=0;j<c2;j++) {
    result[i][j]=0;
    }
    }
 for(i=0;i<r1;i++) {
 for(j=0;j<c2;j++) {
 for(k=0;k<c1;k++) {
 result[i][j]=result[i][j]+a[i][k]*b[k][j];
 }
 }
 }
 printf("\nmultiplication of two matrices\n");
 for(i=0;i<r1;i++) {
 for(j=0;j<c2;j++) {
 printf("%d ",result[i][j]);
 }
 printf("\n");
 }
 }
else {
printf("\nhere c1 is not equal to r2 ");
 printf(" \n so mulplication is not possible") ; }
  
  return 0;  
  }
  