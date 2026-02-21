#include<stdio.h>
int main()
{
	int check_balance = 1000;
	int deposit;
	int withdraw;
	int choice;
	int total;


	printf("Please choose 1)check balance \n2)Deposit\n3)Withdraw\n");
	printf("Enter the choice :");
	scanf("%d",&choice);
	
	switch(choice)
	{
		case 1:printf("Current balance :%d",check_balance);
		       break;
		case 2:printf("Enter the amount of how much you want to deposit:");
		       scanf("%d",&deposit);
		       printf("Total amount =%d",check_balance + deposit);
		       break;
		case 3:printf("Enter the amount to be withdrawn :");
		       scanf("%d",&withdraw);
		       if(withdraw > check_balance)
		       {
			       printf("NOT ENOUGH BALANCE");
		       }
		       else
		       {
		       printf("Balance left =%d",check_balance - withdraw);
		       }
		       break;
	}
}
