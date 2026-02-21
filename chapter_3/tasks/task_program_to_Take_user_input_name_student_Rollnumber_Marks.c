#include<stdio.h>
int main()
{
	char name;
	int roll_no;
	int marks;
	int att;

	printf("enter your name:");
	scanf("%s",&name);

	printf("enter your roll no:");
	scanf("%d",&roll_no);

	printf("enter your marks:");
	scanf("%d",&marks);

	printf("enter your attendence:");
	scanf("%d",&att);

	if (marks>100 || marks<0)
	{
		printf("the entered marks are invalid\n");

	}
	else if(marks>=90 && marks<=100)
	{
		printf("A Grade\n");
		if(att>=90)
		{
			printf("outstading\n");
		}

	}
	else if(marks>=75 && marks<90)
	{
		printf("B Grade\n");

	}
	else if(marks>=50 && marks<75)
	{
		printf("C Grade\n");
	}
	else
	{
		printf("fail\n");
	}


}
