#include<stdio.h>
int main(){
	printf("Enter your marks: \n");
	int marks;
	scanf("%d",&marks);
	if (marks>=50){
		if (marks >=85){
			printf("Passed with distinction");
		}	
		else{
			printf("Just passed");
		}
	}
	
	else{
		printf("You failed \n");
	}
	
	
	
return 0;}
