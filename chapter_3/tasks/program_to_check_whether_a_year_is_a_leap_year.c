/*file name:leapyr 
 * author:rithish
 * date:6/6/25
 * descrption:prog to find leap yr*/
#include<stdio.h>
int main()
{
	int yr;
	
	printf("enter the year to check for leap year:");
	scanf("%d",&yr);

	if ((yr%4==0 && yr%100!=0)||yr%400==0)
	{
		printf("its an leap year:%d\n",yr);
	}
	else
	{
		printf("its not an leap year:%d\n",yr);
	}
}
