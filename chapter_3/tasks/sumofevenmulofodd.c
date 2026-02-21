#include<stdio.h>
int main()
{
	int i=0;
	int num;

	while(i<6)
	{
		printf("Enter the digits:");
                scanf("%d",&num);
		if(num%2==0)
		{
			printf("this number is a odd numbers:%d\n",num);
			i++;
		}
		else
		{
			printf("this number is an even number:%d\n",num);
			i++;
		}
	}
}
