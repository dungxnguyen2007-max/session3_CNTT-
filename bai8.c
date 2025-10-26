#include<stdio.h>
int main(){
	int so , a,b,c;
	printf("Nhap so tu nhien 4 chu so :");
	scanf("%d",&so);
	a = so%10;
	so = so/10;
	b = so%10;
	so = so/10;
	c = so%10;
	so = so/10;
	printf("So nghich dao la : %d",a*1000 + b*100 + c*10 +so);
	return 0;
}
