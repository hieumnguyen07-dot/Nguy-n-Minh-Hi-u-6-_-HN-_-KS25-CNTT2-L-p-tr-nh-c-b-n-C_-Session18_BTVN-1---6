#include <stdio.h>

void inMang(int *arr, int n) {
	printf("Cac phan tu trong mang: ");
	for(int i = 0; i < n; i++) {
		printf("%d ", *(arr + i));
	}
	printf("\n");
}

int main(){
	int a[] = {1, 2, 3, 4, 5};
	int n = 5;
	
	inMang(a, n);
	
	return 0;
}
