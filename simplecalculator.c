#include<stdio.h>
void main(){
    int n1,n2,choice;
    float res;
     printf("enter num1:");
    scanf("%d",&n1);
    printf("enter num2:");
    scanf("%d",&n2);
    printf("enter choice:");
    scanf("%d",&choice);
    if(choice==1){
    res=n1+n2;
    printf("addition of two num:%f",res);
}
   else if(choice==2){
    res=n1-n2;
    printf("subtraction of two num:%f",res);
    
}
   else if(choice==3){
    res=n1*n2;
    printf("multiplication of two num:%f",res);
    
}
  else if(choice==4){
    res=n1/n2;
    printf("division of two num:%f",res);

}
  else if(choice==5){
    res=(n1+n2)/2;
    printf("average of two num:%f",res);
}
  else{
    printf("invalid");
}

}