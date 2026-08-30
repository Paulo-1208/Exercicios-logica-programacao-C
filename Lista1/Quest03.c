#include <stdio.h>
//Faça um programa que receba três notas e seus respectivos pesos, calcule e mostre a média ponderada dessas notas

int  main(){
	float n1, n2, n3;
	int peso1, peso2, peso3;
	
	printf("Digite suas tres notas: \n");
	scanf("%f %f %f", &n1, &n2, &n3);
	
	printf("Digite os respectivos pesos na mesma ordem: \n");
	scanf("%d %d %d", &peso1, &peso2, &peso3);
	
	float soma_nota = n1 + n2 + n3;
	float mediap = (n1 * peso1)+(n2 * peso2)+(n3 * peso3)/soma_nota;
	
	printf("A media ponderada das notas: %.2f,%.2f e %.2f foi de: %.2f", n1, n2, n3, mediap);
	
	return 0;
}
