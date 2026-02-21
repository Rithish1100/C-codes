#include<stdio.h>
#include<string.h>
int main()
{
	char chara[10];
	int i;
	int count;
	int c[10];
	int d;

	printf("Enter the character ");
	scanf("%s",chara);

	for(i=0;i<10;i++)
	{
                d=chara[i];
		c[i]=d;
		printf("%d\n",d);
		if(d==0)
		{
			count+=1;
		}
	}
	printf("%d",count);

}
