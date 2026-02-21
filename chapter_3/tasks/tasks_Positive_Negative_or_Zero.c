#include<stdio.h>
int main()
{
	int value;
	int choice;

	printf("Enter the value to check:");
	scanf("%d",&value);

	if(value==0)
	{
		choice=1;
	}
	else if(value>0 && value<57)
	{
		choice=2;
	}
	else if(value<0)
	{
		choice=3;
	}
	switch(choice)
	{
		case 1:
			printf("The value is 0");
			break;
		case 2:
			printf("The value is positive");
			break;
		case 3:
			printf("The value is negative");
			break;
		default:
			printf("Enter an number");
			break;
	}
}
