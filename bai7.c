#include<stdio.h>
int main(){
	char so;
	int tong = 0; 
	printf("Nhap vao so tu nhien :");
	while((so = getchar()) != '\n'){
	    tong += so - '0';
	}
	printf("Tong cac chu so :%d",tong);
	return 0;
} 
