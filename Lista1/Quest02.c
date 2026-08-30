#include <stdio.h>
//Faça um programa que receba três notas, calcule e mostre a média aritmética entre eles

int main(){
	int n1, n2, n3;
	float media;
	
	printf("Digite tres notas para calcular sua media: \n");
	scanf("%d %d %d", &n1, &n2, &n3);
	
	media = (n1 + n2 +  n3)/3;
	
	printf("\nA  media das notas: %d, %d e %d  foi de: %2.f", n1, n2, n3, media);
	return  0;
}
