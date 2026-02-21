#include <stdio.h>
int main() 
{
	int i=0;
	int sum=0;

	int num[6]={1, 2, 3, 4, 5,6};

	for(i=0;i<6;i++)
	{
		sum+=num[i];
	}
	printf("%d",sum);

    
}

