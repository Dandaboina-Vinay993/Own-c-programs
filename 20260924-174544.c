/* FIBONOCCI SERIES */
#include<stdio.h>
int main () {
int n, I, first = 0,second = 1,next= 0;
printf("enter a number");
scanf("%d",&n);
for(I=1;I<=n;I++) 
{printf("%d ",first);
next=first+second;
first = second;
second=next;
}

return 0;}