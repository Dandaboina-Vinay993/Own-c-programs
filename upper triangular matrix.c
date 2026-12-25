#include<stdio.h>
int main () {
 int I, j, rows,cols;
 printf("enter row value\n");
 scanf("%d",&rows);
 printf("enter col value\n");
 scanf("%d",&cols);
 int a[rows][cols];
 printf("enter the values of matix");
 for(I=0;I<rows;I++) {
 for(j=0;j<cols;j++) {
 scanf("%d",&a[I][j]);
 }
 }
 printf("upper triangular matrix\n");
 for(I=0;I<rows;I++) {
 for(j=0;j<cols;j++) {
 if(I<=j) {
 printf("%d ",a[I][j]);
 }
 else{
 printf("0 ");
 }
 }
 printf("\n");
 }
 return 0;}