#include<stdio.h>
int main(){
	int a=0,b=1,c,i,n;
	printf("enter no of terms in the series:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{  printf("%d\t",a);
	   c=a+b;
	   a=b;
	   b=c;
		
		
	}
	
	return 0;
	
	
	
	
	
	
	
}
