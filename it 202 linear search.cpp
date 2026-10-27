#include<stdio.h>
int main()
{
 int s,n,i,flag=0;
 scanf("%d",&n);
 int a[n];
 scanf("%d",&s);
 for(i=0;i<n;i++)
  scanf("%d",&a[i]);
  for(i=0;i<n;i++)
  {
  
  if(s==a[i])
  {
  flag=1;
  printf("%d is found at %d position",s,i+1);
  break;
}}
 if(flag==0)
 { printf("%d element is not found",s);
	 }	
	
	
	
	
}
