#include<stdio.h>
int main()
{
int i;
	do
	{
		if(i%2==0)
		{
			printf("even numbers:%d\n",i);
		}
		else
		{
			printf("odd numbers:%d\n",i);
			i++;
		}

	}while(i<=20);
}
