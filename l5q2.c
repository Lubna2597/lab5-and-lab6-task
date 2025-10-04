#include<stdio.h>
#include<string.h>
int main(){
	int age;
	char gender[20];
	printf("Enter your age: \n");
	scanf("%d", &age);
	printf("Enter your gender: \n");
	scanf("%s", gender);
	if(age>=18){
		if(strcmp(gender,"male")==0 || strcmp(gender,"Male")==0||strcmp(gender,"MALE")==0){
			printf("Adult male");
		}
		else if(strcmp(gender,"female")==0||strcmp(gender,"Female")==0||strcmp(gender,"FEMALE")==0){
			printf("Adult female");
		}
		else{
			printf("Gender not recognized");
		}
	}
	else{
		printf("Minor");
	}



	
	
	
return 0;
}
