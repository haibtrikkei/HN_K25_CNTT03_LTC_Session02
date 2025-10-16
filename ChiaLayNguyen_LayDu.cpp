#include <stdio.h>
int main(){
	int number = 2356;
	
	//Tay ra cac so hang nghin, hang tram, hang chuc, hang don vi
	int thousands = number / 1000;  //Chia lay nguyen
	int hundreds = (number % 1000) / 100;  // Chia lay du voi 1000, sau do chia lay nguyen voi 100
	int dozens = (number % 100) / 10;
	int units =  number % 10;
	
	printf("Hang nghin: %d",thousands);
	printf("\nHang tram: %d",hundreds);
	printf("\nHang chuc: %d",dozens);
	printf("\nHang don vi: %d",units);
}
