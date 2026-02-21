#include<stdio.h>
int main()
{
	int arr[10]={1,2,3,10,20,30};
	int num;
	int i;

	printf("enter an number  to check\n");
	scanf("%d",&num);

	for(i=0;i<10;i++)
	{
		if(num==arr[i])
		{
			printf("the number exist in array\n");
			break;
		}
		else 
		{
			printf("the number does not exixt\n ");
		}
	}

}
