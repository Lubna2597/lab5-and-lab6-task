#include<stdio.h>
int main(){
	//checking if a number is prime:
	int num;
	printf("Enter a number: \n");
	scanf("%d",&num);
	int a=0;
	for(int i=2;i<=num-1;i++)
		if (num % i==0){
			a=1;
			break;
		}
	if(num==1){
		printf("1 is neither prime nor even");
	}
	else if(a==0){
		printf("Number is prime\n");
		
	}
	else{
		printf("Number is composite");
	}
return 0;}
