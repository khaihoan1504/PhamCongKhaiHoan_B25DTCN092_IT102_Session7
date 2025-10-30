#include <stdio.h>
#include <math.h>

int main(){
	
	int a, b, count = 0;
	
	do {
		printf("Nhap so a: ");
		scanf("%d", &a);
		printf("Nhap so b: ");
		scanf("%d", &b);
		
		if(a > b) {
			printf("Khong hop le vui long nhap lai !\n");
		}
	} while (a > b);
	
	for (int i = a; i <= b; i++) {
		int flag = 1;
		for (int j = 2; j <= sqrt(i); j++) {
			if (i % j == 0) {
				flag = 0;
				break;
			}
		}
		if (flag == 1 && i > 1) {
			printf("%d ", i);
			count++;
		}
	}
	printf("\nTu %d den %d co %d so nguyen to !", a, b, count);
	
	
	
}
