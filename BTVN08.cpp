#include <stdio.h>

int main(){

 	int count = 0, n, temp, digit, x;
 	printf("Nhap so n: ");
 	scanf("%d", &n);
 	printf("nhap x tu 0 - 9: ");
 	scanf("%d", &x);
 	temp = n;
 	
 	do {
 		if (x < 0 || x > 9) {
 			printf("Khong hop le vui long nhap lai x: ");
 			scanf("%d", &x);
		} else if (-1 < x && x < 10) {
			while (temp > -1) {
				if (temp < 0) {
					temp = - temp;
				} 
 				digit = temp % 10;
 				temp = temp / 10;
 				if (digit == x) {
 				count++;
				}
			}
		}
	} while (temp > -1);
 	
 	
	
	printf("Chu so %d xuat hien %d lan trong so %d", x, count, n);
	

	return 0;

}

