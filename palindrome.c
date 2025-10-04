#include<stdio.h>
int main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
int a,n,rev;
rev=0;
for (n=num; num>0; num = num/10 ) 
{
    a=num%10;
    rev=rev*10+a;
//      printf("%d", a);
  }
//      printf("%d \n",rev);
if (n==rev){
	printf("Number is palindrome");
	
}
else{
	printf("Not palindrome");
}
    return 0;}
