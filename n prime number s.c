#include<stdio.h>
int main () {
int n,I,j,count=0,primecount=0;
printf("enter a number");
scanf("%d",&n);
printf("prime numbers ");
I=2;
 while(primecount<=n) {
count = 0;
for(j=1;j<=n;j++) {
if(I%j==0) {
count++;}
}

if(count==2) {
printf("%d\n",I);
primecount++;
}
I++;
}
return 0;}