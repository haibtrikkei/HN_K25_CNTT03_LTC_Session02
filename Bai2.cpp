#include <stdio.h>
int main(){
	int numberInt;
	float numberFloat;
	
	numberInt = 30;
	numberFloat = 234.23523;
	
	printf("Gia tri so nguyen: %d",numberInt);
	printf("\nGia tri so thuc: %f",numberFloat);
	printf("\nGia tri so thuc, hien thi 1 so sau dau phay: %.1f",numberFloat);
}
