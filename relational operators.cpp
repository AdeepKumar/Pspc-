#include<stdio.h>
int main(){
	int a,b;
	printf("enter two numbers:");
	scanf("%d%d",&a,&b);
	printf("%d<%d=%d\n",a,b,a<b);
	printf("%d>%d=%d\n",a,b,a>b);
	printf("%d<=%d=%d\n",a,b,a<=b);
	printf("%d>=%d=%d",a,b,a>=b);
	printf("%d==%d=%d\n",a,b,a==b);
	printf("note:The result of above if/'1/' it is true and /'0/' is false");
	return 0;
	
	
	
	
	
	
}
