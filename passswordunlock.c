#include<stdio.h>
#include<unistd.h>
void main() {
	int default_password=2007,user_password=0,count=3;
	while(1) {
		printf("Enter password:");
		scanf("%d",&user_password);
		if(user_password==default_password) {
			printf("Account unlocked\n");
			return;
		} else {
			count--;
			if(count==0) {
				printf("Too many attempts\n");
				printf("Wait for 5 seconds\n");
				sleep(5);
				printf("You can try again\n");
				count=3;

			}
			else {
				printf("Password wrong try again %d attempt left\n",count);

			}
		}
	}
}