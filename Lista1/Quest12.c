#include <stdio.h>
#include <math.h>
//Faça um programa que receba dois números maiores que zero, calcule e
//mostre um elevado ao outro

int main(){
	double expoente, base, resultado;
	
	printf("Digite um numero (base): ");
	scanf("%lf", &base);
	
	printf("Digite outro numero (expoente): ");
	scanf("%lf", &expoente);
	
	resultado = pow (base, expoente); 
	
	printf("O resultado de %.2f elevado a %.2f e: %.2f\n", base, expoente, resultado);
	
	return 0;
}
