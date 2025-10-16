#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	a= 5;
	b=6;
	c=7;
	
	float S;
	
	S=(pow(a,2)+ sqrt(pow(b,2)+4*a*c))/(2*a)-pow(b,3)/pow(c,2)+sqrt(abs(a-b));
	printf("sum1: %.2f\n",((pow(a,2)+ sqrt(pow(b,2)+4*a*c))/(2*a)));
	printf("sum2: %.2f\n",(pow(b,3)/pow(c,2)));
	printf("sum3: %.2f\n",sqrt(abs(a-b)));
	printf("ket qua cua bieu thuc la: %lf",S);
	return 0; 
}
