#include<stdio.h>
int main()
{
	float gst(float price);
	int destination;
	int boarding;
	int classa=40;
	int classb=20;
	int classc=10;
	char classa_1='A',classb_1='B',classc_1='C';
	int i=1;
	char cl;
	int seats,seats_1=0;
	int plane;
	float price;
	int choice_1;
	int cancle;
	char name[10];
	int age[10];
	int v=0;
	float gst_1;

	printf("[------------------------------------------------------]\n");
	printf("[--------welcome to online plane ticket booking--------]\n");
	printf("[------------------------------------------------------]\n");
	printf("Do you want to book the ticket Enter 1 to stop Enter 0:");
	scanf("%d",&choice_1);
	if(choice_1==0)
	{
		printf("Exited\n");
	}
	else if(choice_1==1)
	{
		printf("[---------------------------------]\n");
		printf("[----Enter the Destination--------]\n");
		printf("[    1.Mumbai        2.Banglore   ]\n");
		printf("[    3.Chennai       4.Goa        ]\n");
		printf("[---------------------------------]\n");

		scanf("%d",&destination);

		printf("[------------------------------------]\n");
		printf("[---Enter the place of boarding------]\n");
		printf("[ 1.Mumbai           2.Banglore      ]\n");
		printf("[ 3.Chennai          4.Goa           ]\n");
		printf("[------------------------------------]\n");

		scanf("%d",&boarding);

		if(destination==boarding)
		{
			printf("Invalid destination or boarding\n");
			i=2;
			printf("%d",i);

		}
		if(i==2)
		{
			printf("[-----------------------------------------------]\n");
			printf("[--Enter the plane you which u want to travel---]\n");
			printf("[  1.Air India                 2.Spice Jet      ]\n");
			printf("[  3.Ethaad Airways            4.Quatar Airways ]\n");
			printf("[-----------------------------------------------]\n");
			scanf("%d",&plane);
		}
		while(i==1)
		{
			printf("[----------------------seats availability---------------]\n");
			printf("[--------------seats avilable in class A:%d-------------]\n",classa);
			printf("[--------------seats avilable in class B:%d-------------]\n",classb);
			printf("[--------------seats avilable in class C:%d-------------]\n",classc);
			printf("[-------------------------------------------------------]\n");
			printf("Enter the number of seat for travelling:");
			scanf("%d",&seats);

			printf("Enter the class of seat A,B,C:");
			scanf(" %c",&cl);

			if(cl==classa_1)
			{
				classa-=seats;
			}
			else if(cl==classb_1)
			{
				classb-=seats;
			}
			else if(cl==classc_1)
			{
				classc-=seats;
			}
			printf("[---------------------seats availability---------------------]\n");
			printf("[----------------seats avilable in class A:%d----------------]\n",classa);
			printf("[----------------seats avilable in class B:%d----------------]\n",classb);
			printf("[----------------seats avilable in class C:%d----------------]\n",classc);
			printf("[------------------------------------------------------------]\n");
			seats_1+=seats;
			for(v=0;v<seats;v++)
			{
				printf("Enter the first letter of the passanger:-\n");
				scanf(" %c",&name[v]);

				printf("Enter the age of the passanger:-\n");
				scanf(" %d",&age[v]);
			}

			printf("press  0 to see the bill:-");
			scanf("%d",&i);

		}
	}

	if(destination==1 && boarding==2)
	{
		if(cl==classa_1)
		{
			price=25000;
		}
		else if(cl==classb_1)
		{
			price=22000;
		}
		else if(cl==classc_1)
		{
			price=20000;
		}
	}
	else if(destination==2 && boarding==1)
	{
		if(cl==classa_1)
		{
			price=28000;
		}
		else if(cl==classb_1)
		{
			price=27000;
		}
		else if(cl==classc_1)
		{
			price=26000;
		}
	}
	else if(destination==1 && boarding==3)
	{
		if(cl==classa_1)
		{
			price=22000;
		}
		else if(cl==classb_1)
		{
			price=21000;
		}
		else if(cl==classc_1)
		{
			price=20000;
		}
	}
	else if(destination==1 && boarding==4)
	{
		if(cl==classa_1)
		{
			price=26000;
		}
		else if(cl==classb_1)
		{
			price=25500;
		}
		else if(cl==classc_1)
		{
			price=25000;
		}
	}
	else if(destination==2 && boarding==3)
	{
		if(cl==classa_1)
		{
			price=23300;
		}
		else if(cl==classb_1)
		{
			price=23000;
		}
		else if(cl==classc_1)
		{
			price=22900;
		}
	}
	else if(destination==2 && boarding==4)
	{
		if(cl==classa_1)
		{
			price=30000;
		}
		else if(cl==classb_1)
		{
			price=29000;
		}
		else if(cl==classc_1)
		{
			price=28900;
		}
	}
	else if(destination==3 && boarding==1)
	{
		if(cl==classa_1)
		{
			price=33400;
		}
		else if(cl==classb_1)
		{
			price=33300;
		}
		else if(cl==classc_1)
		{
			price=33200;
		}
	}
	else if(destination==3 && boarding==2)
	{
		if(cl==classa_1)
		{
			price=45400;
		}
		else if(cl==classb_1)
		{
			price=44300;
		}
		else if(cl==classc_1)
		{
			price=43200;
		}
	}
	else if(destination==3 && boarding==4)
	{
		if(cl==classa_1)
		{
			price=31400;
		}
		else if(cl==classb_1)
		{
			price=31300;
		}
		else if(cl==classc_1)
		{
			price=31200;
		}
	}
	else if(destination==4 && boarding==1)
	{
		if(cl==classa_1)
		{
			price=32400;
		}
		else if(cl==classb_1)
		{
			price=32300;
		}
		else if(cl==classc_1)
		{
			price=32200;
		}
	}
	else if(destination==4 && boarding==2)
	{
		if(cl==classa_1)
		{
			price=23400;
		}
		else if(cl==classb_1)
		{
			price=23300;
		}
		else if(cl==classc_1)
		{
			price=23200;
		}
	}
	else if(destination==4 && boarding==3)
	{
		if(cl==classa_1)
		{
			price=11400;
		}
		else if(cl==classb_1)
		{
			price=13300;
		}
		else if(cl==classc_1)
		{
			price=13200;
		}
	}
	price*=seats_1;
	if(i==0)
	{
		printf("[------------------------------------------------------------------]\n");
		printf("[---Recipt no:%s-------------------------Date:14/2/26--------------]\n",name);

		printf("[------------------Thanks for choosing our platform----------------]\n");
		if (plane==1)
		{
			printf("[----------------Thanks for choosing Air India------------]\n");
		}
		else if(plane==2)
		{
			printf("[---------------Thanks for choosing Spice Jet-------------]\n");
		}
		else if(plane==3)
		{
			printf("[---------------Thanks for choosing Ethad Airways---------]\n");
		}
		else if(plane==4)
		{
			printf("[------------Thanks for choosing Quattar Airways----------]\n");
		}
		for(v=0;v<seats;v++)
		{
			printf("[-------------------Name of passanger%d: %c---------------]\n",v,name[v]);
			printf("[-------------------Age of passanger %d: %d---------------]\n",v,age[v]);

		}
		printf("[-------------------------Total Bill=%f---------------------------]\n",price);
		gst_1=gst(price);
		printf("[-----------------------Including the gst of 10:%f----------------]\n",gst_1);
		printf("[-----------------------------------------------------------------]\n");
		printf("Do  you  want to cancle booking Enter 1 to exit 0:\n");
		scanf("%d",&cancle);
	}
		if(cancle==1)
		{
			if (cl==classa_1)
			{
				classa+=seats;
			}
			else if(cl==classb_1)
			{
				classb+=seats;
			}
			else if(cl==classc_1)
			{
				classc+=seats;
			}
			printf("[------------------seats availability----------]\n");
			printf("[------------seats avilable in class A:%d------]\n",classa);
			printf("[------------seats avilable in class B:%d------]\n",classb);
			printf("[------------seats avilable in class C:%d------]\n",classc);
			printf("[----------------------------------------------]\n");
		}
	}
	float gst(float a)
	{
		a-=(a*(10/100));
		return a;
	}
