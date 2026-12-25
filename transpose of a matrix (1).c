#include <stdio.h>

int main()
{
 int rows,cols,i,j;
 printf("enter a number\n");
 scanf("%d",&rows);
 printf("enter a number\n");
 scanf("%d",&cols);
 int  A[rows][cols];
 int T[cols][rows];
 printf("enter the values of a matrix\n");
 for(i=0;i<rows;i++){
for(j=0;j<cols;j++){
    scanf("%d",&A[i][j]);
}     
 }
for(i=0;i<rows;i++){
for(j=0;j<cols;j++){
    T[j][i]=A[i][j];
}    
} 
printf("transpose of a matrix\n");
for(i=0;i<cols;i++){
for(j=0;j<rows;j++){
    printf("%d ",T[i][j]);
}    
printf("\n");
}
return 0;}