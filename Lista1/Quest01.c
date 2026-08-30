#include <stdio.h>

int main(){
   int n1, n2, n3, n4, soma;
   
   printf("Digite quatro numeros para a realizacao da soma entre eles!!\n");
   
   printf("Digite quatro numeros: \n");
    scanf("%d %d %d %d", &n1, &n2, &n3, &n4);
   
   soma = n1 + n2 + n3 + n4;
   printf("\nA soma dos valores: %d, %d, %d e %d resulta  em: %2.d", n1, n2,  n3, n4, soma);
   return  0;
}
