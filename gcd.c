#include<stdio.h>
void main() {
	int n1,n2,res=1;
	printf("Enter  number1:");
	scanf("%d",&n1);
	printf("Enter  number2:");
	scanf("%d",&n2);
	for(int i=1; i<=n1; i++) {
		if ((n1%i==0)&&(n2%i==0))
		{
			res=i;
		}
	}
	printf("GCD FOR THE GIVEN NUMBER:%d",res);
}
