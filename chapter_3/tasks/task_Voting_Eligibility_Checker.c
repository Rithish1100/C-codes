#include<stdio.h>
#include<stdlib.h>
int main()
{
	int age;
	int cs;

	printf("Enter the input age:");
	scanf("%d",&age);

	printf("Enter the citizen status 1 or 0:");
	scanf(" %d",&cs);

	if (age<=0)
	{
		printf("Age is invalid\n");
	}
	if(age>=18 && cs ==1)
	{
		printf("Eligible\n");
		return 0;
	}
	if(age<=18)
	{
		age=abs(age-18);
		printf("You will be Eligible after %d years\n",age);
	}
	if(cs ==0)
	{
		printf("Not an citizen\n");
	}
	else
	{
		printf("Not Eligible\n");
	}



}
