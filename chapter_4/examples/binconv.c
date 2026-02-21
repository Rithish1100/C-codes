#include<stdio.h>
int main()
{
	int num,rem,arr[15],i,j;
	printf("Enter the decimal:");
	scanf("%d",&num);
	i=0;
	while (num>0)
	{
		arr[i]=num%2;
		num/=2;
		i++;
	}
	printf("bin number is :");
	for(j=i-1;j>=0;j--)
		{
		//	if(j==2)
		//	{
				//printf("%d",arr[j]);
		//		arr[j]=(arr[j]^1);
		//	}
		//	else if(j==3)
		//	{
		//		arr[j]=(arr[j]^1);
		//	}
		//	else if(j==4)
		//	{
		//		arr[j]=(arr[j]^1);
		//	}
			printf("%d",arr[j]);

		}


}
