#include <stdio.h>
/* Faça um programa que calcule e mostre a área de um triângulo. Sabe-se que: Área
= (base * altura)/2.*/

int  main(){
	float base, altura, area;
	printf("Digite o valor correspondente a base do  triangulo: ");
	scanf("%f",  &base);
	printf("\nDigite o valor correspondente a altura do  triangulo: ");
	scanf("%f",  &altura);
	
	//calculo
	area  = (base * altura)/ 2;
	
	//Resultado
	printf("\nA base do triangulo e: %.2f", base);
	printf("\nA altura do triangulo e: %.2f", altura);
	printf("\nA area desse triangulo de base (%.2f) e altura (%.2f) e de: %.2f",base, altura, area);
	
	return 0;
}
