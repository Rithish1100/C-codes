#include <stdio.h>
int main()
{
	int fanspeed;

	printf("0 for OFF\n1for ON\n2 for medium speed\n3 for high speed\n");
        printf("Enter the fan speed:");
        scanf("%d",&fanspeed);

        switch(fanspeed)
	{
		case 0:
			printf("The fan is OFF\n");
			break;
		case 1:
			printf("The fan is ON\n");
			break;
		case 2:
			printf("The fan is in medium speed\n");
			break;
		case 3:
			printf("The fan is in high speed\n");
                        break;
		default:
			printf("INVALID Max speed is:3\n");

	}	
}
