#include<stdio.h>
int main()
{
	char a;
	int b;
	
	printf("enter the character that is needed to check:");
        scanf("%c",&a);
	b=a;

	if(a>=48 && a<=57)
	{
		printf("the entered  character is a digit ascii value is:%d\n",b);
	}
	else if(a>=65 && a<=90)
	{
		printf("the entered character is a upper case alphebet ascii value is:%d\n",b);
	}
	else if(a>=97 && a<=122)
	{
		printf("the entered character is lower case alphbet ascii value is :%d\n",b);
	}
	else 
	{
		printf("the entered character is a special character ascii value is:%d\n",b);

	}

		

}
