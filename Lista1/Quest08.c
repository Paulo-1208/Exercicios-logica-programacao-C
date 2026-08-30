#include <stdio.h>
/*Faça um programa que receba o valor de um depósito e o valor da taxa de juros,
calcule e mostre o valor do rendimento e o valor total depois do rendimento*/

int main(){
	float deposito, juros, rendimento, valor_total;

	printf("Digite o valor que  deseja depositar: R$");
	scanf("%f", &deposito);
	
	printf("\nDigite o valor da taxa de  juros em (%%): ");
	scanf("%f", &juros);
	
	//calculos:
	rendimento = deposito * (juros/100);
	valor_total = deposito + rendimento;
	
	//saida de dados:
	printf("\nValor do rendimento: R$ %.2f\n", rendimento);
    printf("Valor total depois do rendimento: R$ %.2f\n", valor_total);
	
	
	
	return 0;
}
