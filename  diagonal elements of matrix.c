#include<stdio.h>
int main () {
int rows, cols, I, j;
printf("enter the row value\n");
scanf("%d",&rows);
printf("enter the column value\n");
scanf("%d",&cols);
int a[rows][cols];
printf("enter the values of matrix\n");
for(I=0;I<rows;I++) {
for(j=0;j<cols;j++) {
scanf("%d",&a[I][j]);
}
}
printf("Diagonal of a matrix\n");
for(I=0;I<rows;I++) {
for(j=0;j<cols;j++) {
if(I==j) {
printf("%d ",a[I][j]);}
}
}
return 0;}