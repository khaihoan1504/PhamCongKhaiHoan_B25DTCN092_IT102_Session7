#include <stdio.h>

int main(){
	
	int n, result = 0, temp, digit;
	printf("Nhap so nguyen n: ");
	scanf("%d", &n);
	temp = n;
	
	if (temp < 0) {
		temp = -temp;
	} while (temp > 0) {
		digit = temp % 10;
		result = result * 10 + digit;
		temp /= 10;
	} 
	
	printf("%d ", result);

	return 0;

}

