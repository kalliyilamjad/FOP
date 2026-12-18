#include <stdio.h>

int add(int p,int q,int r)
{
	return p+q+r;
}

int main()
{
	int x,y,z,a;
	float b;
	x=1;
	y=2;
	z=3;
	a=add(x,y,z);
	b=a/3;
	printf("\nsum= %d\naverage=%f",a,b);

	return 0;
}


