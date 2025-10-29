#include <stdio.h>


int main(){
	int number1, number2;
	printf("nhap so 1: ");
	scanf("%d", &number1);
	printf("nhap so 2: ");
	scanf("%d", &number2);
	
	
	while (number2 != 0){
		int temp = number2;
		number2 = number1 % number2;
		number1 = temp;
	}
	
	printf("Result: %d", number1);
	
}