#include<stdio.h>
 int main (){
  int a ;
   printf ("enter your marks");
     scanf ("%d",&a);
  if(a>900 && a<1000){
    printf("Grade : A+++");}
   else if(a>800 && a<900){
    printf("Grade :  A++");}
   else if(a>700 && a<800){
    printf("Grade :A+");}
   else if(a>600 && a<700){
    printf("Grade :A");}
   else if(a>500 && a<600){
    printf("Grade :B");}
   else if(a>400 && a<500){
    printf("Grade :C");}
   else if(a>300 && a<400){
    printf("Grade :D");}
   else if(a>200 && a<300){
    printf("Grade :E");}
   else if(a>100 && a<200){
    printf("Grade :F");}
   else{
     printf("Fail"); }
     return 0;}