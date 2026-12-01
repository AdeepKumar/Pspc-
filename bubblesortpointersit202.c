#include<stdio.h>
int main()
{
  int a[100],n,i,j,temp,*p;
  scanf("%d",&n);
  for(i=0;i<n;i++)
  scanf("%d",&a[i]);
  p=&a[0];
  	
   for(i=0;i<n-1;i++)
   {
    for(j=0;j<n-i-1;j++)
     {
     	if(*(p+j)>*(p+j+1))
     	{ temp=*(p+j);
     	  *(p+j)=*(p+j+1);
     	  
     	  *(p+j+1)=temp;
     	  
     }
     		
     		
		}
     	
     	
		}	   	
	   	
	printf("sorted array:");
	for(i=0;i<n;i++)
	printf("%d\t",*(p+i));
	return 0;
}
