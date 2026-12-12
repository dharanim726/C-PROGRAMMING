#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
void pass_reset(){
    
     long ph_number;
    printf("Enter Phone Number to reset password:");
    scanf("%ld",&ph_number);
    if (ph_number < 1000000000 || ph_number > 9999999999) 
    {
    printf("Invalid Phone Number\nEnter 10 digit.\n");
    return;
    }
    srand(time(0));
    int OTP=10000+rand()%9000;
    printf("OTP has sent to your phone number.\n");
    printf("%d",OTP);
    int user_otp;
    printf("\nEnter OTP:");
    scanf("%d",&user_otp);
    if(user_otp==OTP){
        char user_pass[100],confirm_pass[100];
        printf("Enter new password:\n");
        scanf("%s",&user_pass);
       printf("Confirm new password:\n");
         scanf("%s", confirm_pass);
         if (strcmp(user_pass, confirm_pass) == 0) {
        printf("Password reset done successfully.\n");
             }
         else {
          printf("Password does not match.\n");
           }
        
        return;
    
    }
      else{
        printf("Wrong OTP\nTry again.");
    pass_reset();
    }
     }    
   void main(){
    pass_reset();
}
