#include<stdio.h>
 int prime (int n);
  int main(){
  int n,p,prime_value;
   printf("enter value");
    scanf("%d",&p);
  for(n=2;n<=p;n++){
   prime_value=prime(n);
   if(prime_value==1){
    printf("%d\n",n);}
    }
    
      return 0;}
      
    int prime (int n){
     int i, count=0;
     for(i=1;i<=n;i++){
     if(n%i==0){
      count++;}
    }
     if(count==2){
      return 1;}
    return 0 ;  }
      
      