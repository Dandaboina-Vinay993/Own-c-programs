/* addition of two matrices */
#include <stdio.h>

int main()
{
    int rows,cols,i,j;
    printf(" enter row value");
    scanf("%d",&rows);
    printf(" \nenter cols value ");
    scanf("%d",&cols);
    int A[rows][cols];
    int B[rows][cols];
    int result[rows][cols];
    printf("\nenter the values of 1st matrix");
    for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&A[i][j]);
    }    
    }
    printf("\nenter the values of 2nd matrix");
    for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&B[i][j]);
    }    
    }
    printf("\naddition of two matrices\n");
    for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
     result[i][j]=A[i][j]+B[i][j];
    printf("%d ",result[i][j]);
    }
    printf("\n") ;
    }
    
    return 0;

}