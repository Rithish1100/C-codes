#include<stdio.h>
int main()
{
	int arr[10];
	int max;
	int min;
	int i;

	for(i=0;i<4;i++)
	{
		printf("Enter the numbers");
		scanf("%d",&arr[i]);
	}
	max =arr[0];
        min=arr[0];
	for(i=1;i<4;i++)
	{
		if(arr[i]>max)
                {
                        max=arr[i];
                }
                if(arr[i]<min)
                {
                        min=arr[i];
                }
	}
	printf("max%d",max);
        printf("min%d",min);

}
