#include<stdio.h>
int even(int a);
void main()
{
	int num;
        int i;
	int res_1;
	int res_2;
	 for(i=1;i<100;i++)
        {
                even(i);
		printf("%d\n",res_1);
        }
	
}
int even(int a)
{
	int res_1;
	if (a%2==0)
	{
		res_1=1;
	}
	else if (a%2!=0)
	{
		res_1=0;
	}
	return res_1;
}
