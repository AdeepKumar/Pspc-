#include<stdio.h>
int main()
{ int i,k,j,a,n;
scanf("%d",&n);
for(i=1;i<=n;i++)
{ a=65;
for(j=n-i;j>0;j--)
{printf("\t");
}
for(k=1;k<=i;k++)
{ printf("%c\t\t",a);
 a++;
	}	

	
	printf("\n");}
	
	

return 0;}
