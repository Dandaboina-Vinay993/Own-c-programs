#include<stdio.h> 
 int main(){
   int I;
    int n[11];
    int total=0;
    printf("enter 11 digits:");
    for(I=0;I<11;I++){
      scanf("%d",&n[I]);}
   for(I=0;I<11;I++){
     total  = total + n[I];}
      printf("total score =%d", total);
        return 0;}