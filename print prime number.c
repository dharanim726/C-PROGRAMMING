#include<stdio.h>
#include<stdbool.h>
void main(){
    int n1=1000,n2=2000;
    for(int i=n1;i<=n2;i++){
        bool flag=1;
        for(int j=2;j<i;j++){
            if(i%j==0){
                flag=0;
                break;
            }
        }
        if (flag){
            printf("%d ",i);
        }
    }
}
