#include <stdio.h>

int main() {
	int number = 12345;
	int digit1= number % 10;
	int digit2= (number / 10) % 10;
	int digit3= (number / 100) % 10;
	int digit4= (number / 1000) % 10;
	int digit5= (number / 10000) % 10;
	int sum= digit1 + digit2 + digit3 + digit4 + digit5;
	printf("don vi= %d, chuc = %d, tram = %d, nghin =%d, chuc nghin =%d, =%d",digit1,digit2,digit3,digit4,digit5,sum);
} 
