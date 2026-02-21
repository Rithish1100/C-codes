#include<stdio.h>
int main()
{
	int firstnum;
	int secondnum;
	int thirdnum;
	int choice;

	printf("Enter the first number:");
	scanf("%d",&firstnum);

	printf("Enter the second number:");
	scanf("%d",&secondnum);

	printf("Enter the third number:");
	scanf("%d",&thirdnum);
	
	if (firstnum>secondnum && firstnum>thirdnum)
	{
		choice=1;
	}
	else if (secondnum>firstnum && secondnum>thirdnum)
	{
		choice=2;
	}
	else if (thirdnum>firstnum && thirdnum >secondnum)
	{
		choice=3;
	}

	switch(choice)
	{
		case 1:
			printf("First num is the largest\n");
			break;
		case 2:
			printf("Second num is the largest\n");
			break;
		case 3:
			printf("Third num is th largest\n");
			break;

	}


}
