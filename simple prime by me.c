#include<stdio.h>
int main () {
int n, I,count=0;
printf("enter a number");
scanf("%d",&n);
for(I=1;I<=n;I++) {
if(n%I==0) {
count++;}
}
if(count==2) {
printf("%d is a prime number",n);
}
else{
printf("%d is not a prime number",n);
}
return 0;}