#include<stdio.h>
int main () {
int a, units, bill;
printf("enter electricity units in units");
scanf("%d",&units);
if(units>=1 && units<=100) {
 bill = units*2;
 printf("Total bill=%d",bill);
 }
 else if(units>=101 && units<=200) {
 bill = units*3;
 printf("Total bill=%d",bill);
 }
 else if(units>=201 && units<=300) {
 bill = units*5;
 printf("Total bill=%d",bill);
 }
 else{
 bill=units*7;
 printf("Total bill=%d",bill);
 }
return 0;}