#include<stdio.h>

int main (){
	
	float dodaicanhday , chieucao , dientichtamgiac ;
	
	printf ("nhap do dai canh day: ") ;
	
	scanf ("%f",&dodaicanhday) ;
	
	printf ("nhap chieu cao: ") ;
	
	scanf ("%f",&chieucao) ;
	
	dientichtamgiac = (float) 1/2 * dodaicanhday * chieucao ;
	
	printf ("Dien tich tam giac la: %.2f",dientichtamgiac) ;
	
	return 0 ;
}
