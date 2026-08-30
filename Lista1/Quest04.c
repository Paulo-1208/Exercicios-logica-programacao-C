#include <stdio.h>
////Faça um programa que receba o salário de um funcionário, calcule e mostre o novo salário, 
////sabendo-se que este sofreu um aumento de 25%

int main() {
    float salario_atual, novo_salario, aumento;

    // 1. Entrada de dados
    printf("Digite o valor do salario atual: R$ ");
    scanf("%f", &salario_atual);

    // 2. Processamento (Cálculo dos 25%)
    aumento = salario_atual * 0.25;
    novo_salario = salario_atual + aumento;
    
    // Alternativa direta: novo_salario = salario_atual * 1.25;

    // 3. Saída de dados
    printf("\n--- Alteracao Salarial ---\n");
    printf("Salario antigo: R$ %.2f\n", salario_atual);
    printf("Valor do aumento (25%%): R$ %.2f\n", aumento);
    printf("Novo salario: R$ %.2f\n", novo_salario);

    return 0;
}
