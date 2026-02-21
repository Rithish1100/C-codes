#include<stdio.h>
#include<string.h>
int main()
{
	char str[2]={'a','b'};
	char str_1[2]={'c','d'};
	strcpy(str,str_1);
	printf("strcpy%s",str);

}
