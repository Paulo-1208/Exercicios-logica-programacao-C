#include <stdio.h>
/*Faça um programa que receba o salário-base de um funcionário, calcule e
mostre seu salário a receber, Sabendo-se que esse funcionário tem gratificação de R$
50,00 e paga imposto de 10% sobre o salário-base*/

int main(){
	float salario_base, salario_real, imposto, gratificacao; 
	
	printf("--Desconto salarial e gratificacao--\n");
	
	printf("Digite o  valor correspondente ao seu salario: R$");
	scanf("%f", &salario_base);
	
	gratificacao = 50.00;
	imposto = salario_base * 0.1;
	salario_real = (salario_base + gratificacao)- imposto;
	
	printf("A gratificacao foi de: R$ %.2f", gratificacao);
	printf("\nO desconto (imposto) foi de: R$ %.2f", imposto);
	printf("\nO salario real apos os descontos e de: R$ %.2f", salario_real);
	
	
	return 0;
}
