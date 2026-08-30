#include <stdio.h>
//Faça um programa que receba o número de horas trabalhadas e o valor
//do salário mínimo. Calcule e mostre o salário a receber seguindo as regras
//abaixo:

int main(){
    float horas_trabalhadas, valor_hora, salario_minimo;
    float salario_bruto, salarioAreceber, imposto;

    printf("Digite o valor correspondente ao seu salario minimo R$: ");
    scanf("%f", &salario_minimo);

    printf("\nDigite o numero de horas trabalhadas: ");
    scanf("%f", &horas_trabalhadas);

    // Operacoes
    valor_hora = salario_minimo / 2;
    salario_bruto = horas_trabalhadas * valor_hora;
    imposto = salario_bruto * 0.03;
    salarioAreceber = salario_bruto - imposto;

    printf("\n--Resultado das Operacoes--\n");
    printf("a) O valor por hora a receber vale R$: %.2f", valor_hora);
    printf("\nb) O salario bruto equivale a R$: %.2f", salario_bruto);
    printf("\nc) O valor do imposto e R$: %.2f", imposto);
    printf("\nd) O salario a receber equivale a R$: %.2f", salarioAreceber);

    return 0;
}
