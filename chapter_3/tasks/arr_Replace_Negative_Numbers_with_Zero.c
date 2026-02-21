#include<stdio.h>
int main()
{
	int i;
	int neg=0;
	int arr[5];

	for(i=0;i<5;i++)
	{
		printf("Enter the digits for array:");
		scanf("%d",&arr[i]);
		if(arr[i]<neg)
                {
                        arr[i]=neg;
                }
	}
	for(i=0;i<5;i++)
	{
		printf("%d\n",arr[i]);
	}

}
