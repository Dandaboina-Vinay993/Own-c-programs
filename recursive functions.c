#include<stdio.h>
#include<stdlib.h>
void add() ;
int main() {
add() ;
return 0;
}
 void add() {
 int choice, x, y, z;
printf("enter two numbers");
scanf("%d %d",&x,&y);
 z=x+y;
 printf("sum=%d\n\n",z);
 printf("enter 1 for continue\n");
 printf("enter 0 for exit\n");
 scanf("%d",&choice);
 if(choice==1) {
 add();
 }
 else {
 exit(0) ;
 }}