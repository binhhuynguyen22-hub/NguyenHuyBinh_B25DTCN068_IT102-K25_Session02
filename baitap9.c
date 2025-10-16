#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,A;
	a=3;
	b=5;
	c=7;
	
	A=(pow(a,3)+pow(b,2)+(2*c)+ sqrt(a+b-c));
	
	printf("tong cua bieu thuc la: %d",A);
	return 0;
	
}
