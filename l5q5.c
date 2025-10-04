#include<stdio.h>
int main(){
	int num;
	printf("Enter a number: \n");
	scanf("%d",&num);
	if(num%2==0 && num%3==0){
		printf("divisible by both");
	}	
	else if(num%2==0 && num%3!=0){
		printf("divisible by 2 only");
	}	
	else if(num%2!=0 && num%3==0){
		printf("divisible by 3 only");
	}	
return 0;
}
