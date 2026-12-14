#include <stdio.h>
#include<stdbool.h>
void main() {
	bool a=0;
	int arr[]= {1,2,3,4,5,6,7,8,9,10};
	int size=sizeof(arr)/sizeof(arr[0]);
	for(int i=0; i<size; i++) {
		if(arr[i]==11) {
			a=1;
			i++;
		}
		else {
			a=0;
		}

	}
	if(a==1)
	{
		printf("yes");
	}
	else {
		printf("no");

	}
}
