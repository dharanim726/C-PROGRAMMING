#include <stdio.h>
#include<stdbool.h>
void main() {
    int flag=1;
	int arr[]= {1,2,1};
	int size=sizeof(arr)/sizeof(arr[0]);
	for(int i=0,j=size-1; i<size; i++,j--) {
		if(arr[i]!=arr[j]) {
			flag=0;
			break;
	}
	}
	if(flag)
	{
		printf("yes");
	}
	else {
		printf("no");

	}
}
