#include <stdio.h>

void tinhTong(int *a, int *b, int *result) {
	*result = *a + *b;
}

int main(){
	int x = 10;
	int y = 90;
	int result = 0;
	
	tinhTong(&x, &y, &result);
	
	printf("Gia tri cua x: %d\n", x);
	printf("Gia tri cua y: %d\n", y);
	printf("Tong cua x va y = %d\n", result);
	
	return 0;
}
