#include<stdio.h>
int main()
{
	char ch[10];
	int i=0;
        printf("Enter the character:");
        scanf("%s",ch);

	for (i=0;i<10;i++)
	
		if(ch[i]=='a')
		{
			ch[i]='*';
		}
	printf("%s",ch);
}
