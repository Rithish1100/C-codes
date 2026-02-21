#include<stdio.h>
int main()
{
	int deposite;
	int withdraw;
	int balance=500;
	int choice;


        printf("Enter an input 1:for deposite \n2:for withdraw \n3:for check balance\n");  
	printf("Enter the choice:");

	scanf("%d",&choice);
        switch(choice)
	{
		case 1:
			printf("Enter the amout to deposite:");
			scanf("%d",&deposite);
			balance+=deposite;
			printf("The amount in account:%d\n",balance);
			break;
		case 2:
			printf("Enter the amount to withdraw:");
			scanf("%d",&withdraw);
			balance-=withdraw;
			if (balance<=0)
			{
				balance=0;
				printf("Not enough money to withdraw:\n");
			}
			printf("Remaining amount in account:%d\n",balance);
			break;
		case 3:
			printf("Remaining amount in account:%d\n",balance);
			break;



	}

}
