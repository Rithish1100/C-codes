#include<stdio.h>
int min(int a,int b);
int main()
{
	int a;
	int b;
	int res_2;
	int res_3;

	printf("Enter the digits to find max min");
	scanf("%d",&a);

	printf("Enter the second digit:");
	scanf("%d",&b);
	res_2=max(a,b);
	res_3=min(a,b);

	printf("max%dmin%d",res_2,res_3);
}
int max(int a,int b)
{
	int max;
	int res;
	int res_1;

	if(a>b)
	{
		max=a;

	}
	else if(b>a)
	{
		max=b;

	}
	return max;
	

}
int min(int a,int b)
{
	int min;
	int res;
	int res_1;
	if(a<b)
	{
		min=a;
	}
	else if (b<a)
	{
		min=b;
	}
	return min;
}


