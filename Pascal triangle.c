#include<stdio.h>
 int factorial (int n);
   int main (){
      int n, rows,cols,printValue,spaces;
       printf("enter a number");
       scanf("%d",&n);
    for(rows=0;rows<n;rows++){
     for(spaces=1; spaces<n-rows; spaces++){
       printf(" ");}
       for(cols=0; cols<=rows; cols++){
    printValue=factorial(rows)/(factorial(rows-cols)*factorial(cols));
    printf("%d ", printValue);}
      printf("\n");}
      return 0;}
  int factorial(int n){
    int fact=1;
     while(n>=1){
     fact=fact*n;
      n--;}
  return fact;}    