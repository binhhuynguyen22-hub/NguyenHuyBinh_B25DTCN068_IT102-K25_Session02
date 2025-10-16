#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	a=3;
	b=4;
	c=2;
	float S;
	
	S=sqrt(pow(a,2)+pow(b,2))/(c+1)+(a*b)/c - sqrt(abs(a-b)+pow(c,2));
	
	printf("gia tri bieu thuc la: %.2f",S);
	return 0;
}
