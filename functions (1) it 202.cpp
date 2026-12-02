#include<stdio.h>
 int facto(int x);
 int main()
 {
 	int m,res;
 	printf("enter:");
 	scanf("%d",&m);
 	res=facto(m);
 	printf("factorial of %d is %d",m,res);
 	return 0;
 	
 	
 	
	 }	int facto(int n)
	 {
	 	int i,fact=1;
	 	for(i=1;i<=n;i++)
	 	fact*=i;
	 	return fact;
	 	
	 	
	 }
	
	
	
	

