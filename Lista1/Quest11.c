#include <stdio.h>
#include <math.h> // Obrigatoria para as funcoes cbrt, sqrt e pow

/*Faça um programa que receba um número positivo e maior que zero,
calcule e mostre:
a) O número digitado ao quadrado.
b) O número digitado ao cubo.
c) A raiz quadrada do número digitado.
d) A raiz cúbica do número digitado.*/


int main() {
    float numero, quadrado, cubo, raiz_quadrada, raiz_cubica;

    printf("Digite un numero positivo e maior que zero: ");
    scanf("%f", &numero);

    // Calculos
    quadrado       = numero * numero;
    cubo           = numero * numero * numero;
    raiz_quadrada  = sqrt(numero);
    raiz_cubica    = cbrt(numero);

    // Exibicao dos resultados
    printf("\n--- Resultados ---\n");
    printf("a) O numero ao quadrado: %.2f\n", quadrado);
    printf("b) O numero ao cubo: %.2f\n", cubo);
    printf("c) A raiz quadrada: %.2f\n", raiz_quadrada);
    printf("d) A raiz cubica: %.2f\n", raiz_cubica);

    return 0;
}
