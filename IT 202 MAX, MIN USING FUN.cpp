#include<stdio.h>
int min(int a[],int n)
{  int i;
   int x=a[0];
   for(i=1;i<n;i++)
   {
   	if(x>a[i])
   	x=a[i];	   }	
   return x;	
	
	
}
  int max(int a[],int n)   
  {int x,i;
   for(i=1;i<n;i++)
   {
   	if(x<a[i])
	x=a[i];
	}  
     return x;
     
 }
 int main()
 {
  int a[10],i,n;
  scanf("%d",&n);
  for(i=0;i<n;i++)
  {
  	scanf("%d",&a[i]);
	  }	
 	
  printf("max=%d\t minn=%d",max(a,n),min(a,n));
  return 0; 	
 	
 	
 }
