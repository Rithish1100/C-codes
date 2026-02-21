#include<stdio.h>
int main()
{
	char choice;
	int num;
	int base;
	int result;

	printf("Enter the choice 'b' for binary 'o' for octal");
	scanf("%c",&choice);
	printf("Enter the number for conversion");
	scanf("%d",&num);

	if (choice=='b')
	{
		base=2;
	}
	else
	{
		base=8;
	}
	result=func(num,base);
	printf("the output is%d",result);
}
int func(int n,int base)
{
	int rem;
	int d;
	int j=0;
	int dec=0;
	while(n>0)
	{
		rem=n%10;
		dec=dec+(rem*j);
		j=j*base;
		n/=10;

	}
	return dec;

}
