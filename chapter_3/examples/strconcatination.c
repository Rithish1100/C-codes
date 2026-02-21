#include<stdio.h>
#include<string.h>
int main()
{
	char str[4]={'a','b'};
	char str_1[4]={'c','d'};
	strcat(str,str_1);
	printf("%s",str);

}
