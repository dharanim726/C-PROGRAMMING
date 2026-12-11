
#include<stdio.h>
void main() {
	int a, b,res;
	char choice;
	printf("Enter number1:");
	scanf("%d",&a);
	printf("Enter number2:");
	scanf("%d",&b);
	printf("\nEnter choice(+,-,*,/):");
	scanf(" \n%c",&choice);
	switch (choice) {
	case '+':
		res=a+b;
		printf("Result:%d",res);
		break;
	case '-':
		res=a-b;
		printf("Result:%d",res);
		break;
	case '*':
		res=a*b;

		printf("Result:%d",res);
		break;
	case '/':
		res=a/b;

		printf("Result:%d",res);
		break;
	default:
		printf("Invalid choice");
	}
}

