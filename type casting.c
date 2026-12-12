#include<stdio.h>
void main() {
	char ch;
	printf("Enter character:");
	scanf("%c",&ch);
	int n=(int) ch;
	if(ch>=65&&ch<=90) {
		n=n+32;
		ch=(char)n;
		printf("lowercase=%c",ch);
	}
	else if (ch>=97&&ch<=122)
	{
		n=n-32;
		ch=(char)n;
		printf("uppercase=%c",ch);
	}
	else {
		printf("invalid");
	}
}
