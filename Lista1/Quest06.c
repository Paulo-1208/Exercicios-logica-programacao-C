#include <stdio.h>
/* Faça um programa que receba o salário-base de um funcionário, calcule e mostre o
salário a receber, sabendo-se que esse funcionário tem gratificação de 5% sobre o
salário-base e paga imposto de 7% sobre o salário-base.*/

int main(){
    float salario_base, imposto, gratificacao, salario_real;
    
    printf("--Desconto salarial e gratificacao--\n");
    
    printf("\nDigite o valor correspondente ao seu salario base: R$ ");
    scanf("%f", &salario_base);
    
    gratificacao = salario_base * 0.05;
    imposto = salario_base * 0.07;
    
    salario_real = salario_base + gratificacao - imposto;
    
    printf("\nO salario apos os descontos e bonificacoes e de: R$ %.2f", salario_real);
    
    return 0;
}
