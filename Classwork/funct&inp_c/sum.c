#include <stdio.h>
int sum(int a)
{
	int d1,d2,d3,s;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	s=d1+d2+d3;
	return s;
	
}
int main()
{
	int x,s;
	printf("Enter a 3 digit no:");
	scanf("%d",&x);
	s=sum(x);
	printf("sum=%d\n",s);
	return 0;
	
}


