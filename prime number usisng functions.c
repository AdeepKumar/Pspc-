#include<stdio.h>
int prime(int n);
int main()
{
	int n;
	printf("enter n value\n");
	scanf("%d",&n);
	if(prime(n)==1)
	printf("it is a prime number");
	else
	printf("it is not a prime number\n");
}
	int prime(int n)
	{
		int i,c=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		c++;
	}
	if(c==2)
	return 1;
	else 
	return 0;
	}

