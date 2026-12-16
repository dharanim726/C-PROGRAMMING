#include <stdio.h>
int main() {
	int i,j;
	int arr[]= {1,2,3,4,6,2,3};
	int size=sizeof(arr)/sizeof(arr[0]);
	for(i=0; i<size; i++) {
		int f=0;
		for(j=0; j<size; j++) {
			if(arr[i]==arr[j]) {
				f++;
			}
		}
		if(f==1) {
			printf("%d ",arr[i]);
		}

	}
}

