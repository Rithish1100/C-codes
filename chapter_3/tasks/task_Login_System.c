#include<stdio.h>
int main()
{
	int us;
	int pass;
	int a=1234;
	int b=5678;
	int c;
	int d;


	printf("Enter the password:");
	scanf("%d",&pass);
	c=pass;

	printf("Enter the username:");
	scanf("%d",&us);
	d=us;

	if(a==c && b==d)
	{
		printf("Login succesfull");
	}
	else if(a==c)
	{
		printf("username not valid");
	}
	else if(b==d)
	{
		printf("password is not correct");
	}
	else
	{
		printf("Both password and Username are incorrect");
	}




}
