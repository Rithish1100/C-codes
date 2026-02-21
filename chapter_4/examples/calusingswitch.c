#include<stdio.h>
int add(int a,int b);
int div(int a,int b);
int mul(int a,int b);
int mod(int a,int b);
int sub(int a,int b);
int main()
{
        char operation;
        int res;
        int num_1;
        int num_2;
        int i=1;

        printf("Enter the operation to be performed add,div,mul,mod(remainder),div(quotient),sub:");
        scanf("%c",&operation);

        printf("Enter the first number");
        scanf("%d",&num_1);

        printf("Enter the second number");
        scanf("%d",&num_2);

        switch(i)
	{
		case 1:
			if(operation == 'a')
			{
				res=add(num_1,num_2);
			}
	        case 2:
			if(operation =='s');
			{
	                        res=sub(num_1,num_2);
			}
	        case 3:
			if(operation =='d')
			{
				res=div(num_1,num_2);
			}
	        case 4:
			if(operation=='r')
			{
				res=mod(num_1,num_2);
			}
	        case 5:
			if (operation=='m')
			{
				res=mul(num_1,num_2);
			}
	}
	printf("result%d",res);
	
}
int add(int a,int b)
{
        int sum;
        int res;
        sum=(a+b);
        res=sum;
        return res;
}
int sub(int a,int b)
{
        int min;
        int res;
        min=a-b;
        res=min;
        return res;
}
int mul(int a,int b)
{
        int pro;
        pro=a*b;
        return pro;
}
int mod(int a,int b)
{
        int rem;
        rem=a%b;
        return rem;
}
int div(int a,int b)
{
        int qo;
        qo=a/b;
        return qo;
}
