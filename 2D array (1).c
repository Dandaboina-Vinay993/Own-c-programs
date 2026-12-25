/* 2D arrays*/
#include<stdio.h>
 int main () {
  int i, j, rows, cols;
  printf("enter row value");
  scanf("%d",&rows);
  printf("\nenter cols value");
  scanf("%d",&cols);
  int a[rows][cols];
  printf("\nenter %d numbers ",rows*cols);
  for(i=0;i<rows;i++) {
   for (j=0;j<cols;j++){
       scanf("%d",&a[i][j]);}
    }
  for(i=0;i<rows;i++) {
   for(j=0;j<cols;j++) {
   printf("%d ",a[i][j]);
    }
    printf("\n");
    }
    return 0;}