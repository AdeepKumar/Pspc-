#include<stdio.h>
int main()
{
  int mid,l,i,h,s,n;
  scanf("%d",&n);
  int a[n];
  scanf("%d",&s);
  for(i=0;i<n;i++)	
  {
  	scanf("%d",&a[i]);
	  }	
  l=0;
  h=n-1;
  while(l<=h)
  {
  	mid=(l+h)/2 ;
  	if(s==a[mid])
  	  {
  	  	printf("%d is found at %d position\n",s,mid+1);
  	  	break;
		}
  	else if(s>a[mid])
  	{
  		l=mid+1;
	  }
  	else
  	{ h=mid-1;
	  }
  	
  	
  	
  	
	  }	
	  if(l>n||(l==n))
	  printf("%d elment not found",s);
	  return 0;
	
}
