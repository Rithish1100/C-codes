#include <stdio.h>
int main()
{
	char name[20];
	char usn[20];
	char address[20];
	char bg[10];
	long long int phonenum;

	printf("what is your name:");
	scanf("%s",name);

	printf("what is your usn:");
	scanf("%s",usn);

	printf("what is your address:");
	scanf("%s",address);

        printf("what is your blood group:");
	scanf("%s",bg);

	printf("what is your phone no:");
        scanf("%lld",&phonenum);

	printf("your name is:%s\n" "your usn is:%s\n" "your address is:%s\n" "your blood group is:%s\n" "your phone no is:%lld\n" ,name,usn,address,bg,phonenum);
}
