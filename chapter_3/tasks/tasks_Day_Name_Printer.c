#include<stdio.h>
int main()
{
	int day;

	printf("Enter the value of day as integer:");
	scanf("%d",&day);

	switch(day)
	{
		case 1:
			printf("ITS MONDAY\n");
			break;
		case 2:
			printf("ITS TUESDAY\n");
                        break;
		case 3:
			printf("ITS WEDNESDAY\n");
			break;
		case 4:
			printf("ITS THURSDAY\n");
			break;
		case 5:
			printf("ITS FRIDAY\n");
			break;
		case 6:
			printf("ITS SATURDAY\n");
			break;
		case 7:
			printf("ITS SUNDAY\n");
			break;
		default:
			printf("INVALID INTEGER ");
			break;

	}
}
