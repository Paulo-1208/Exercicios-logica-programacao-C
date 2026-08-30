#include <stdio.h>

int main(){
	float salario, cheque1, cheque2;
	float cpmf1, cpmf2;
	float saldo = 0; 
	
	printf("Digite o valor do salario a ser depositado R$: ");
	scanf("%f", &salario);
	
	printf("\nDigita o valor do cheque 1 R$: ");
	scanf("%f", &cheque1);
	
	printf("\nDigita o valor do cheque 2 R$: ");
	scanf("%f", &cheque2);
	
	//Salario entrando na conta
	saldo = saldo + salario;
	
	//CPMF de cada retirada
	cpmf1 = cheque1 * 0.38 /100 ;
	cpmf2 = cheque2 * 0.38 / 100;
	
	//Desconta os cheques e suas respectivas CPMFs
	saldo = saldo - cheque1 - cpmf1;
	saldo = saldo - cheque2 - cpmf2;
	
	printf("\nSaldo atual: R$ %.2f\n", saldo);
	
	return 0;
}
