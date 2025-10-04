#include<stdio.h>
int main(){
	int table,input;
	printf("Enter a number: \n");
	scanf("%d",&input);
	for(table=1;table<=10;table++){
		printf("%d x %d = %d \n",input , table , input*table);
	}
	return 0;}
