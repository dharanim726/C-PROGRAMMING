#include <stdio.h>
int main() {
	int i,j;
	int n;
	printf("Enter student count:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter number to register:");
	int size=sizeof(arr)/sizeof(arr[0]);
	for(int i=0; i<size; i++) {
		scanf("%d",&arr[i]);
	}
	printf("enter roll number to search:");
	int target,flag=0;
	scanf("%d",&target);
	for(i=0; i<n; i++) {
		if(target==arr[i]) {
			flag=1;
			break;
		}
	}
	if(flag==1) {
		printf("roll num already registered");
	}
	else {
		printf("not regitered");
	}



}


