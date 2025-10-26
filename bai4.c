#include<stdio.h>
int main(){
	float diem_Toan , diem_Van , diem_Anh;
	printf("Nhap lan luot 3 diem toan,van,anh : ");
	scanf("%f" "%f" "%f",&diem_Toan , &diem_Van , &diem_Anh);
	printf("Tong diem = %.2f\n",diem_Toan + diem_Van + diem_Anh);
	printf("Diem trung binh = %.2f\n",(diem_Toan + diem_Van + diem_Anh)/3.0);
	return 0;
}
