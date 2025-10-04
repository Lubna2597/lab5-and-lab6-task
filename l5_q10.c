#include<stdio.h>
int main(){
int num,num1;

printf("Enter a number: \n");
scanf("%d", &num);
printf("Enter a number: \n");
scanf("%d", &num1);
num=num<< 2;
printf("Left shift :%d\n",num);//left shift
num1=num1>>2;
printf("Right shift: %d", num1);
return 0;}
