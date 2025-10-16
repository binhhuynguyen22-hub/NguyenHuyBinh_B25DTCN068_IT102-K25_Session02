#include<stdio.h>
int main()
{
	int number=12345,result;
	
	int hangdonvi=number%10;
	int hangchuc= (number%100)/10;
	int hangtram= (number%1000)/100;
	int hangnghin= (number%10000)/1000;
	int hangchucnghin= number/10000;
	
	result= hangdonvi*10000+hangchuc*1000+hangtram*100+hangnghin*10+hangchucnghin;
	
	printf("so dao nguoc la: %d",result);
}
