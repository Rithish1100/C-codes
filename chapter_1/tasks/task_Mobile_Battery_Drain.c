#include<stdio.h>
int main()
{
	int bat_perc;
	int us_per_hr;
	int bat_rem_per_hr;

	printf("Enter the battery percentage:");
	scanf("%d",&bat_perc);

	printf("Enter the usage per hour:");
	scanf("%d",&us_per_hr);

	bat_rem_per_hr=bat_perc-us_per_hr;
	
	printf("The amount of battery left:%d"%"\n",bat_rem_per_hr);
}
