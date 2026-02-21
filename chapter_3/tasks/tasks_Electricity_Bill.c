#include <stdio.h>
int main()
{
	int unitsconsumed;
	int choice;
	int total;

	printf("Enter the value of units consumed:");
	scanf("%d",&unitsconsumed);

	if(unitsconsumed>0 && unitsconsumed <=100)
	{
		total=(unitsconsumed*1);
	        printf("The amount consumed is1:%d\n",total);
	}
	if(unitsconsumed>100 && unitsconsumed <= 200)
	{
		unitsconsumed-=100;
		total=(unitsconsumed*2)+100;
		printf("The amount consumed is2:%d\n",total);
	}
	else if (unitsconsumed>=300)
	{
		unitsconsumed-=200;
		total=((unitsconsumed*3)+300);
		printf("The amount consumed is:%d\n",total);
	}

}
	
	      
