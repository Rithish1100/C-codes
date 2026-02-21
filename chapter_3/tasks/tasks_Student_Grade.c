#include<stdio.h>
int main()
{
	int marks;
	int choice;

	printf("Enter the marks:");
	scanf("%d",&marks);

	if(marks >=90 && marks <=100)
	{
		choice=1;
	}
	else if(marks>=75 && marks<=89)
	{
		choice=2;
	}
	else if(marks>=74 && marks<=50)
	{
		choice=3;
	}
	else if(marks>=0 && marks<50)
	{
		choice=4;
	}
	switch(choice)
	{
		case 1:
			printf("A Grade\n");
			break;
		case 2:
			printf("B Grade\n");
			break;
		case 3:
			printf("C Grade\n");
			break;
		case 4:
			printf("FAIL\n");
			break;
		default:
			printf("Out of range\n");
		        break;
	}
}
