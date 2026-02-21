#include <stdio.h>
int main()
{
	char name[20];
	int daystayed;
	int roomtype;
	int extcharge;
	int member;
	int roomrent;
	float ra=0;
	int daystayed_1,roomtype_1,member_1;
	
	printf("Enter the customer name:");
	scanf("%s",name);

	printf("Enter the days stayed:");
	scanf("%d",&daystayed);
	daystayed_1=daystayed;

	printf("There are 3 types of room enter 1 for Standard,2 for Delux,3 for Suite");
	scanf("%d",&roomtype);
        roomtype_1=roomtype;

	printf("Enter if the coustmer is an member 1 for yes 0 for no");
	scanf("%d",&member);
	member_1=member;

	if(daystayed_1<=0)
	{
		printf("INVALID BOOKING\n");
		return 0;
	}
	else if(roomtype_1==1)
	{
		ra+=daystayed_1*1000;
		extcharge+=100;
	}
	else if (roomtype_1==2)
	{
		ra+=(daystayed_1*2000);
                extcharge+=200;
	}
	else if (roomtype_1==3)
	{
		ra+=(daystayed_1*3000);
		extcharge+=300;
	}
	if (member_1==1)
	{
		ra-=(ra*10)/100;
	}
	if (ra>=2000)
	{
		ra-=(ra*5)/100;
	}
	printf("--------------------------------------------------------BILL-----------------------------------------------------------\n");
	printf("                                                      THE HOTEL                                 ");
	printf("                                                    NAME:%s                                                            \n",name);
	if(daystayed_1==1)
	{
		printf("                                    THE ROOM TYPE IS:STANDRAD                                                  \n");
	}
	else if(daystayed_1==2)
	{
		printf("                                     THE ROOM TYPE IS:DELUX                                                    	\n"); 
	}
	else if(daystayed_1==3)
	{
		printf("                                     THE ROOM TYPE IS:SUITE                                                    \n");
	}
	printf("                                                 EXTRA CHARGES:%d                                                      	\n",extcharge);
        if(member_1==1)
	{
		printf("                               THANK YOU FOR BEING A MEMBER DISCOUNTS OF 10 PERCENT ARE APPLIED \n");
        }
        if(daystayed_1>5)
	{
		daystayed_1+=1;
		printf("                            FOR STAYING MORE THAN 5 DAYS AN EXTRA DAY IS UPON US:%d                            	\n",daystayed_1);          
        }
	printf("                                       THE TOTAL AMOUNT AFTER ALL CHARGES IS:%f                                  \n",ra);
        printf("-------------------------------------------------THANK  YOU VISIT AGAIN-------------------------------------------------");
}
