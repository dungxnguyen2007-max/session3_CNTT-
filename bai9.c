#include<stdio.h>
int main(){
	int n;
	printf("Nhap n(>1) : ");
	scanf("%d",&n);
	printf("A = %f",(1.0/((n-1)*n)) + (1.0/(n*(n+1))) + (1.0/((n+1)*(n+2))));
	return 0;
}
