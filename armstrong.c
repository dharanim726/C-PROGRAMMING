
#include<stdio.h>
#include<math.h>
void main() {
	int n, c=0,rem=0,res=0,temp;
	printf("Enter a number: ");
	scanf("%d",&n);
	temp=n;
	while(n!=0) {
		c++;
		n=n/10;
		
	}n=temp;
		while(n!=0) {
			rem=n%10;
			rem=(pow(rem,c));
			res=res+rem;
			n=n/10;
	
		}
		
		if (res==temp) {
			printf("armstrong");
		} else {
			printf("not a armstrong");
		}
	}


