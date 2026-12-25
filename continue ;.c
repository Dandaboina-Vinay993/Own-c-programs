#include<stdio.h>
int main () {
int I, n, sum=0;
printf("enter n value");
scanf("%d",&n);
for(I=1;I<=n;I++) {
if(I==5) {
continue;
}
sum=sum+I;}
printf("%d",sum);

return 0;}