#include <stdio.h>
int main()
{
	int a,b;
	char op;
	printf("enter 2 number");
	scanf("%d%d",&a,&b);
	printf("enter operator");
	scanf("%c",&op);
	switch (op)
	{
		case'+': printf("addition=%d",a+b);
		break;
		case'-':printf("sub=%d",a-b);
		break;
		case'*':printf("multiplication=%d",a*b);
		break;
		default:printf("correct operator");
		
	}

}

