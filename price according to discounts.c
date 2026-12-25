#include<stdio.h>
 int main (){
  int price,discount,total_amount,discount_price; 
   printf("enter price");
   scanf("%d",&price);
  if(price>=100000){
    discount=50;}
  else if(price>=50000){
    discount=30;  }
  else if(price>=30000){
    discount=20;}
   else if(price>=20000){
    discount=10;}
  else{
    discount=0;}
     discount_price=(price*discount)/100;
     total_amount=price-discount_price;
     printf("Discount:%d\n", discount);
      printf("Discount price:%d\n",discount_price);
      printf("Total amount:%d\n",total_amount);
  return 0;}  
    
    