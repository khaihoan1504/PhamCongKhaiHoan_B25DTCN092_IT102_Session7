#include <stdio.h>

int main(){
	
	int length, width;
	printf("Nhap chieu dai: ");
	scanf("%d", &length);
	printf("Nhap chieu rong: ");
	scanf("%d", &width);
	
	for (int i = 1; i <= width; i++) {
		for (int j = 1; j <= length; j++) {
			if (i == 1 || j == 1 || i == width || j == length) {
				printf("*\t");
			} else {
				printf("\t");
			}
		}
		printf("\n\n");
	}
	
}
