#include<stdio.h>
int main()
{
	int num_1;
	int num_2;
	int choice;

	printf("1 for and operation\n");
	printf("2 for or operation\n");
	printf("3 for xor operation\n");

	printf("Enter the choice:\n");
	scanf("%d",&choice);

	printf("Enter the first number:\n");
	scanf("%d",&num_1);

	printf("Enter the second number:\n");
	scanf("%d",&num_2);


	switch(choice)
	{
		case 1:
		       printf(" %d " , num_1 & num_2);
		       break;
		       
		case 2:
		       printf(" %d " , num_1 | num_2);
                       break;
		case 3:
		       printf(" %d " , num_1 ^ num_2);
                       break;
		default:
		       printf("Invalid");
		      
	}
	
}
