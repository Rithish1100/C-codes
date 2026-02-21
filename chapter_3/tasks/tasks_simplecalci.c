#include<stdio.h>
int main()
{
	int num_1;
	int num_2;
	int choice;
	int res;

	printf("Enter your choice (1-Addition,2-Differnce,3-multiplication,4-division):");
	scanf("%d",&choice);

	printf("Enter the first number:");
	scanf("%d",&num_1);

	printf("Ente the second number:");
	scanf("%d",&num_2);


	switch(choice)
	{
		case 1:res= num_1 & num_2;
		break;
		case 2:res=num_1 | num_2;
		break;
		case 3:res=num_1 ^ num_2;
		break;
		case 4:res=~num_1;
	}
	printf("%d",res);
	
}
