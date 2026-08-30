#include <stdio.h>

int main() {
    double pes, polegadas, jardas, milhas;

    // Recebe a medida em pés
    printf("Digite a medida em pes: ");
    scanf("%lf", &pes);

    // Realiza as conversões com base nas regras fornecidas
    polegadas = pes * 12;
    jardas = pes / 3;
    milhas = jardas / 1760; // Como 1 milha = 1760 jardas, dividimos as jardas por 1760

    // Mostra os resultados com duas casas decimais
    printf("\n--- Resultados das Conversoes ---\n");
    printf("%.2f pes equivalem a:\n", pes);
    printf("a) Polegadas: %.2f\n", polegadas);
    printf("b) Jardas: %.2f\n", jardas);
    printf("c) Milhas: %.6f\n", milhas); // Usado %.6f para milhas pois o valor pode ser muito pequeno

    return 0;
}
