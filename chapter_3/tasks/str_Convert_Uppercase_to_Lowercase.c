#include<stdio.h>
#include<string.h>
int main()
{
	int length;
	char a[10];
	int b=0;
	int i;
	char ch;
	char d[10];
	char e;

	printf("Enter the string");
	scanf("%s",a);
	length=sizeof(a);
	for(i=0;i<length;i++)
	{
		b=a[i];
		b+=32;
		a[i]=b;

	}
	for(i=0;i<length;i++)
	{
		e=a[i];
		d[i]=e;
		printf("%c",d[i]);
	}


}
