#include <stdio.h>
void main(){
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int len=sizeof(arr)/sizeof(arr[0]);
    int key=10,left=0,right=len-1,mid=0,flag=0;
    while(left<=right){
        mid=(left+right)/2;
        if(key==arr[mid]){
            flag=1;
            break;
        }
        if(key<arr[mid]){
            right=mid-1;
        }
        else{
            left=mid+1;
        }
    }
    if(flag==1){
        printf("Element found at position: %d",mid+1);
    }
        else{
            printf("Element not found");
        }
        
    }
