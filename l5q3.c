#include<stdio.h>
int main(){
	int device;
	int brand;
	printf("Enter your device name (1 = Phone, 2 = Laptop): \n");
	scanf("%d",&device);
	switch(device){
		case 1:
			printf("Phone \n");
			int brand;
			printf("Enter the name of brand(1 = samsung, 2= apple) : \n");
			scanf("%d",&brand);
			switch(brand){
				case 1:
					printf("Samsung");
					break;
				case 2:
					printf("apple");
					break;
			}
			break;
		case 2:
			printf("Laptop");
			int brand1;
			printf("Enter the name of brand(1 = DELL, 2= HP) : \n");
			scanf("%d",&brand1);
			switch(brand1){
				case 1:
					printf("Dell");
					break;
				case 2:
					printf("HP");
					break;
			}
			break;
	}
	
	
return 0;}
