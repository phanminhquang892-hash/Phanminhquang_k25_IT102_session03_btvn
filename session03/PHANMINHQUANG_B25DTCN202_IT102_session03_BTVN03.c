#include<stdio.h>
#include<math.h>

int main (){
	float r , Chuvi , Dientich ;
	 
	printf ("nhap ban kinh(r): ") ;
		
    scanf ("%f",&r) ;
		
	Chuvi = 2 * M_PI *r ;
	
	Dientich = M_PI * pow(r,2) ;
	
	printf ("Chu vi = %.2f \n", Chuvi) ;
	
	printf ("Dien tich = %.2f \n", Dientich) ;
	
	return 0 ;
}
