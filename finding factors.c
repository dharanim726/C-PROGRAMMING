#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool isdivisible(int n){
    if(n%7==0){
        return 1;
    }
    else{
        return 0;
    }
}
    void main(){
        int n =49;
     
        printf("%d",isdivisible(n));
        }
