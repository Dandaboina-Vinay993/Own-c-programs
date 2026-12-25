#include<stdio.h>
 int greatest ();
  int main (){
     int a,b,greater;
    printf("enter a value"); 
    scanf("%d",&a);
    printf("\nenter b value"); 
    scanf("%d",&b);
   greater=greatest(a,b);
     if(a>b){
       printf("%d is greatest value",a); }
    else{
       printf("%d is greatest value",b);  }
    return 0;}
   int greatest(int a,int b){
        return a,b;}
           