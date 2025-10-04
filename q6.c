#include<stdio.h>
int main(){
	//checking if a number is prime:
	int num3, prime;
	printf("Enter a number: \n");
	scanf("%d", &num3);
	for(prime=2;prime<=num3;prime++){
		if(num3%prime!=0){
			
			printf("Prime");
			break;}
		else if(num3==1){
			printf("1 is neither prime nor composite");
			break;
		}
		else{
			printf("Composite number");
			break;
		}}
return 0;}
