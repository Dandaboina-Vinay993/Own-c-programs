#include<stdio.h>
  int add();
   int sub();
  int main (){
    int a,b,p,q,sum,subt;
    printf("enter two numbers");
    scanf("%d %d",&a,&b);
        printf("\nenter two numbers");
    scanf("%d %d",&p,&q);
  sum=add(a,b);
      printf("sum=%d",sum);
  subt=sub(p,q);
    printf("\nsub=%d",subt);
      return 0;
      return 0;}
      
  int add (int a,int b){
        return a+b;}
     
  int sub( int p,int q){
        return p-q;}
         