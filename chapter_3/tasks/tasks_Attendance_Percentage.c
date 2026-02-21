#include<stdio.h>
int main()
{
	int totclass;
	int attclass;
	int percentage;

	printf("Enter the total classes:");
	scanf("%d",&totclass);

	printf("Enter the attended classes:");
	scanf("%d",&attclass);

	percentage=((totclass%attclass)*100);

	if (percentage>=75)
	{
		printf("allowed for the exam\n");
	}
	else
	{
		printf("not allowed for exam\n");
	}
}
