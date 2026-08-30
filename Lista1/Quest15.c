#include <stdio.h> 
#include <math.h>

int main(){
	double preco_veiculo, lucro_percentual, imposto, preco_final;
	
	printf("Digite o valor de fabrica do veiculo R$: ");
	scanf("%lf", &preco_veiculo);
	
	printf("Digite o percentual de lucro do distribuidor: ");
	scanf("%lf", &lucro_percentual);
	
	printf("Digite o percentual de imposto: ");
	scanf("%lf", &imposto);
	
	//calculos 
	preco_final= preco_veiculo + (preco_veiculo * (lucro_percentual/100)) + (preco_veiculo * (imposto/100));
	
	lucro_percentual = preco_veiculo * (lucro_percentual/100);
	
	imposto = preco_veiculo * (imposto/100);
	
	printf("\n--RESULTADOS--\n");
	printf("a) O valor correspondente ao lucro do distribuidor R$: %.2f", lucro_percentual);
	printf("\nb) O valor correspondente aos impostos R$: %.2f", imposto);
	printf("\nc) O preco do veiculo e: %.2f", preco_final);
	
	return 0;
}
