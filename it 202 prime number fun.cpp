#include<stdio.h>
int prime(int p);
int main()
{
  int p;
  printf("enter n:\n");
  scanf("%d",&p);
  if(prime(p)==1)
  {
  printf("prime number");
	  }	
	else
	printf("not a prime");
	return 0;

}
int prime(int p )
{ 
  int m=0,i;
  for(i=1;i<=p;i++)
  {
  	if(p%i==0)
  	m++;
  }
if(m==2)
 return 1;
 else
  return 0;	
	
	
}
