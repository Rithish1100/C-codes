#include<stdio.h>
int even(int a);
int odd(int a);
void main()
{
	int evenodd;
	char res;
	int num_1;
	char even_1;
	char odd_1;

	printf("Enter the number:");
	scanf("%d",&evenodd);
	even_1=even(num_1);
	odd_1=odd(num_1);
	printf("%c\n",even_1);
	printf("%c\n",odd_1);

}
int even (int num_1)
{
	char res;
	if(num_1%2==0)
	{
		res='e';
	}
	else 
	{
		return 0;
	}
	return res;
}
int odd(int num_1)
{
	char res;
	if(num_1%2!=0)
	{
		res='o';
	}
	else 
	{
		return 0;
	}

	return res;
}

