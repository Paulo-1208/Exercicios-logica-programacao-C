#include <stdio.h>d
//Faça um programa que calcule e mostre a área de um círculo.

int main(){
	float area, raio, pi;
	printf("Digite o valor correspondente ao raio do circulo: ");
	scanf("%f", &raio);
	
	//calculo
	pi = 3.14159;
	area  = (raio * raio)* pi;
	
	//resultado
	printf("\nA area desse circulo  e de: %.2f", area);
	
	return 0;
}
