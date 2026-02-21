#include<stdio.h>
int main()
{
	int choice;

	printf("1-tea\n2-coffe\n3-juice\n");
	printf("Enter the value:");
	scanf("%d",&choice);

	switch(choice)
	{
		case 1:
			printf("TEA is ready\n");
			break;
		case 2:
			printf("COFFE is ready\n");
			break;
		case 3:
			printf("JUICE is ready\n");
			break;
		default:
			printf("verify the value entered\n");
			break;
	}

}
