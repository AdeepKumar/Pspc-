#include<stdio.h>
int main(){
	int rev=0,rem,n,x;
	printf("enter a number:");
	scanf("%d",&n);
	x=n;
	while(n>0){
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
		
		
		
		
		
		
	}
	if(rev==x)
	printf("palindrome number");
	else
	printf("not a palindrome");
	return 0;
	
	
	
	
	
	
}
