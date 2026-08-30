#include <stdio.h> 
//Pedro comprou um saco de ração com peso em quilos. Ele possui dois gatos, para
//os quais fornece a quantidade de ração em gramas. A quantidade diária de ração
//fornecida para cada gato é sempre a mesma. Faça um programa que receba o peso
//do saco de ração e a quantidade de ração fornecida para cada gato, calcule e mostre
//quanto restará de ração no saco após cinco dias

int main(){
	float peso_saco_kg, racao_gato_g, consumo_5_dias_kg, quanto_restou_kg;
	float peso_saco_g;
	
	printf("Digite o valor correspondente a quantidade em quilos do saco de racao: ");
	scanf("%f", &peso_saco_kg);
	
	printf("\nDigite o valor correspondente a quantidade em gramas de racao diaria fornecida aos dois gatos: ");
	scanf("%f", &racao_gato_g);
	
	//1- Conversão kg -> g
	peso_saco_g = peso_saco_kg * 1000;
	
	//2- Quantidade de ração em gramas:
	consumo_5_dias_kg = (racao_gato_g * 2)* 5;
	
	//3 - Calcular quanto restou:
	quanto_restou_kg = peso_saco_g - consumo_5_dias_kg;
	
	quanto_restou_kg = quanto_restou_kg / 1000;
		
	printf("\n--Resultado--\n");
	printf("A quantidade de racao que restou apos 5 dias: %.2f", quanto_restou_kg);
	
	return 0;
}
