#include<stdio.h>
 int main (){
  int i,a,b,Min,HCF;
   printf("enter a value");
   scanf("%d",&a);
   printf("\nenter b value");
   scanf("%d",&b);
    Min=(a<b)?a:b;
     for(i=1;i<=Min;i++){
      if(a%i==0 && b%i==0){
       HCF=i;
       }
      }
   printf("HCF=%d",HCF);   
    return 0;}