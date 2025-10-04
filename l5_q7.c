#include<stdio.h>
int main(){
	int a,b,c;
	printf("Enter the value of a: \n");
	scanf("%d",&a);
	printf("Enter the value of b: \n");
	scanf("%d",&b);
	printf("Enter the value of c: \n");
	scanf("%d",&c);
	int result= (a<b)? ((a<c)? a:c ): ((b<c) ? b:c);
	printf("%d",result);
return 0;}
