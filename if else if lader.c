#include<stdio.h>
int main () {
 printf ( "enter a number");
 int a;
 scanf("%d",&a);
   if(a>0 && a<=50){
      printf("D grade");}
    else if(a>0 && a<=100){
      printf("C grade");}
    else if(a>0 && a<=150){
      printf("B grade");}
    else if(a>0 && a<=200){
      printf("A grade");}
    else if(a>0 && a<=400){
      printf("A+ grade");}
    else if(a>0 && a<=600){
      printf("A++ grade");}
    else{
      printf("Fail");}
    return 0;}  
 