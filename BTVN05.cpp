#include <stdio.h>
#include <math.h>

int main(){
	
	int n, temp, exponent = 0;
	
	do {
		printf("Nhap so nguyen n: ");
		scanf("%d", &n);
		if (n < 1) {
			printf("Nhap lai so nguyen n !");
		}
	} while (n < 1);
	
	temp = n;
	while (temp > 0) {
		temp /= 10;
		exponent++;
	}
	
	temp = n;
	int sum = 0, digit;
	
	while (temp > 0) {
		digit = temp % 10;
		temp /= 10;
		sum = sum + pow(digit, exponent);
	} 
	
	if (n == sum) {
		printf("Day la so armstrong !");
	} else {
		printf("Day khong phai so armstrong !");
	}
	
}
