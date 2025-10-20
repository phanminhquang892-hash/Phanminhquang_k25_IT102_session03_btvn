#include<stdio.h>

int main (){
	
	float Toan , Van , Anh , tongdiem , diemtrungbinh ;
	
	printf ("nhap diem Toan: ") ;
	
	scanf ("%f",& Toan) ;
	
	printf ("nhap diem Van: ") ;
	
	scanf ("%f",& Van) ;
	
	printf ("nhap dien Anh: ") ;
	
	scanf ("%f",& Anh) ;
	
	tongdiem = Toan + Van + Anh ;
	
	diemtrungbinh = (Toan + Van + Anh) / 3 ;
	
	printf ("Tong diem = %.2f \n",tongdiem) ;
	
	printf ("Diem trung binh = %.2f \n",diemtrungbinh) ;
	
	return 0 ;
}
