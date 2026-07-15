#include<stdio.h>
#include<stdlib.h>

int main()
{
	int a,b;
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);

	char ch;
	printf("enter a operator:");
	scanf(" %c",&ch);

	switch(ch){
		case '+':
			printf("Add: %d ",a+b);
			break;
		case '-':
			printf("sub: %d",a-b);
			break;
		case '*':
			printf("mul: %d",a*b);
			break;
		case '/':
			printf("Div: %d",a/b);
			break;
		default:
			printf("no operator provided:");
			break;
	}

}
