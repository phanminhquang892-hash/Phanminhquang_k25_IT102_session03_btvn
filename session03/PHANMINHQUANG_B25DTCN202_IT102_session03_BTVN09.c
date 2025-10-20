#include<stdio.h>

int main() {
    int n;
    float A;

    printf("nhap n (>1): ");
    
    scanf("%d", &n);
    
    A = (1.0/((n-1.0)*n)) + (1.0/(n*(n+1.0))) + (1.0/((n+1.0)*(n+2.0))) ;

    printf("Vay A = %.6f", A);

    return 0;
}

