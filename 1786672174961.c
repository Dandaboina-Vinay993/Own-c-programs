#include<stdio.h>
  int prime(int n);
   int main (){
     int P,n;
     for(n=2;n<=100;n++){
       
   P=prime(n);
    if(P==1){
    printf("\n%d",n);}
    }
      return 0;}
    int prime( int n){
      int i,count=0;
      for (i=1;i<=100;i++){
        if(n%i==0){
          count++;} 
          }
           
      if(count==2){
       return 1;} 
        return 0;} 