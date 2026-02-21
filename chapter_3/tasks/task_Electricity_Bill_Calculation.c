#include<stdio.h>
int main()
{
	int units;
	int amt;
	int a=0;
	char citi;

	printf("Enter the units consumed:");
	scanf(" %d",&units);

	printf("Are u a senior citizen y or n:");
	scanf(" %c",&citi);

	if (units>0 && units <=100)
	{
		amt=units*5;
		a+=amt;
	}	
	else if(units>100 && units <=200)
	{
		units-=100;
		amt=(units*7)+500;
	        a+=amt;
	}
	else if(units>200 && units <=5000)
	{
		units-=200;
		amt=((units*10)+1200);
		a+=amt;
	}
        if (a>5000)
	{
		a+=(a*10/100);
		printf("Including the surcharge of 10percrnt%d\n",a);
	}
        if (citi=='y')
                {
                        a-=((a*5)/100);
                        printf("Applying 5 percent disconunt\n");
                }
        printf("The total amount is:%d\n",a);
}
