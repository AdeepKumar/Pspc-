#include<stdio.h>
int main()
{ 
  int i,min,j,n,temp;
  scanf("%d",&n);
  int a[n];
  for(i=0;i<n;i++)
  scanf("%d",&a[i]);
  for(i=0;i<n-1;i++)
  {
      min=i;
	for(j=i+1;j<n-1;j++)
	 {
	 if(a[j]<a[min])
	   min=j;
}
	 if(a[i]!=a[min])
	 { temp=a[j];
	 a[j]=a[min];
	 a[min]=temp;
		 }	
		
	}
	for(j=0;j<n;j++)
	{
		printf("%d\t",a[j]);
		}	
		
	return 0;	
		
		
	}
	
	
	
	
	
	

