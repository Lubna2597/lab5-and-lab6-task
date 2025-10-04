#include<stdio.h>
int main(){
	int cont;
	int country;
	printf("Enter your continent name (1 = Asia, 2 = Europe): \n");
	scanf("%d",&cont);
	switch(cont){
		case 1:
			printf("Asia \n");
			printf("Enter the name of country(1 = Pakistan, 2= India) : \n");
			scanf("%d",&country);
			switch(country){
				case 1:
					printf("Pakistan");
					break;
				case 2:
					printf("India \n");
					break;
			}
			break;
		case 2:
			printf("Europe \n");
			printf("Enter the name of country(1 = France, 2= Germany) : \n");
			scanf("%d",&country);
			switch(country){
				case 1:
					printf("France");
					break;
				case 2:
					printf("Germany");
					break;
			}
			break;
	}
	
	
return 0;}
