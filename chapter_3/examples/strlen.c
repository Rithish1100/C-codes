#include<stdio.h>
#include<string.h>
int main()
{
	int length;
	char str[5]={'a','b','c','d'};
	length=strlen(str);
	printf("length of str%s\n",str);
	printf("length of str%d\n",length);
	printf("size of str%ld\n",sizeof(str));//include the null
}
