#include<stdio.h>
int main()
{
	printf("size of int is: %ld  bytes or %ld bits\n",(sizeof(int)),(sizeof(int)*8));
	printf("size of float is:%ld bytes or %ld bits\n" ,(sizeof(float)),(sizeof(float)*8));
	printf("size of char is:%ld bytes or  %ld bits\n",(sizeof(char)) , (sizeof(char)*8));
	printf("size of double is:%ld bytes or %ld bits\n",(sizeof(double)) , (sizeof(double)*8));

}
