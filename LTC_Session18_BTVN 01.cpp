#include <stdio.h>

int main(){
	int x = 12;
	int *ptr = &x;
	
	printf("Gia tri cua x: %d\n", x);
	printf("Dia chi cua x (dung&x): %p\n", &x);
	
	printf("Gia tri cua x (Thong qua con tro): %d\n", *ptr);
	printf("Dia chi cua x (Thong qua con tro): %p\n", *ptr);
	
	return 0;
}
