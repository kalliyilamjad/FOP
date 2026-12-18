#include <stdio.h>

int add(int p,int q,int r)
{
	return p+q+r;
}

int main()
{
	int x,y,z,a;
	x=1;
	y=2;
	z=3;
	a=add(x,y,z);
	printf("\nsum= %d",a);

	return 0;
}


