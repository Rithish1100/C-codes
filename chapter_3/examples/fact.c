#include<stdio.h>
int main()
{
	int num;
	int fact=1;
	int i;

	printf("Enter the number :");
	scanf("%d",&num);

	if (num<=0)
	{
		printf("INVALID");
	}
	else
	{
		for (i=1;i<=num;++i)
		{
			fact*=i;
		}
		printf("%d",fact);
	}
}
