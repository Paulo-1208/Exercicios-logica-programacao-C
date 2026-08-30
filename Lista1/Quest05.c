#include <stdio.h>
/*Faça um programa que receba o salário de um funcionário e o percentual de aumento, 
calcule e mostre o valor do aumento e o novo salário.*/

int main(){
	float salario_atual, aumento, salario_novo, percentual;
	
	printf("Digite o valor correspondente ao seu salario em R$: ");
	scanf("%f", &salario_atual);
	
	printf("\nAgora digite a quantidade em (%%) que voce vai receber de aumento: ");
	scanf("%f", &percentual);
	
	aumento = salario_atual * (percentual/100);
	salario_novo = salario_atual + aumento;
	
	printf("\n--Aumento percentual--\n");
	printf("\nSeu salario atual (sem o aumento), R$: %.2f", salario_atual);
	printf("\nO valor do aumento percentual foi de R$: %.2f", aumento);
	printf("\nCom o aumento percentual de %.2f%%, seu salario passou a ser R$: %.2f", percentual, salario_novo);
	
	return 0;
}
