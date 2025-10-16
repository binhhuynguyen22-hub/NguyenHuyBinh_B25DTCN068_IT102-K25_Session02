#include<stdio.h>
int main()
{
	int number,tong;
	number=12345;
	
	int hangchucnghin= number/10000;
	int hangnghin= (number%10000)/1000;
	int hangtram= (number%1000)/100;
	int hangchuc= (number%100)/10;
	int hangdonvi= number%10;
	tong= hangchucnghin+hangnghin+hangchuc+hangtram+hangdonvi;
	
	
	printf("hangchucnghin: %d\n",hangchucnghin);
	printf("hangnghin: %d\n",hangnghin);
	printf("hangtram: %d\n",hangtram);
	printf("hangchuc: %d\n",hangchuc);
	printf("hangdonvi: %d\n",hangdonvi);
	printf("tong cac chu so: %d",tong);
}
