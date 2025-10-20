#include<stdio.h>

int main (){
	
	float Celsius,Fahrenheit ;
	
	printf ("nhap nhiet do (Celsius): ") ;
	
	scanf ("%f",&Celsius) ;
	
	Fahrenheit = Celsius * 9/5 + 32 ;
	
	printf ("%.2f do Fahrenheit",Fahrenheit) ;
	
	return 0 ;
}
