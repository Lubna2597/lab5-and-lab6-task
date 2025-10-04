#include<stdio.h>
int main(){
		//Finding factorial of a number : incase of n =5 put 5 in value or simply put 5 instead of num2 in for loop
		int i2,factorial=1,num2;
		printf("Enter a number: \n");
		scanf("%d", &num2);
		for(i2=1;i2<=num2;i2++){
		factorial=factorial*i2;}
		printf("Factorial of %d is: %d",num2, factorial);
		
 return 0;}
