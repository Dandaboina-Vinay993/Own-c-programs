#include<stdio.h>
 int main (){
   int a;
   printf ("enter the amount");
   scanf("%d",&a);
  if(a>500){
    printf("you get mutton biryani");}
 else if(a>400){
    printf ("you get chiken biryani");}
  else if(a>300){
    printf("you get chicken noodles");}
  else if(a>200){
    printf("you get egg noodles");}
  else if(a>100){
    printf(" you get veg noodles");}
  else{
    printf("you don't get anything");}
      return 0;}