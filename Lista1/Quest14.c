#include <stdio.h>
//Faça um programa que receba o ano de nascimento de uma pessoa e o
//ano atual. Calcule e mostre:
//a) Aidade dessa pessoa.
//b) Quantos anos essa pessoa terá em 2050.
int main(){
	int ano_nascimento, ano_atual, idade, idade_2050;
	
	printf("Digite o ano em que voce nasceu: ");
	scanf("%d", &ano_nascimento);
	
	printf("Digite o ano atual: ");
	scanf("%d", &ano_atual);
	
	//calculo da idade
	idade = ano_atual - ano_nascimento;
	
	//calculo idade em 2050
    idade_2050 = 2050 - ano_atual;
    
    printf("\n-- Resultados --\n");
    printf("A sua idade e: %.2d", idade);
    printf("\nA sua idade em 2050 sera: %.2d", idade_2050);
	
	return 0;
}
