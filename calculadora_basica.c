#include <stdio.h>

int main () {
    float num1, num2;
    float soma, subtracao, multiplicacao,divisao;

    // ler dois números

    printf ("Digite o primerio numero: ");
    scanf ("%f",&num1);


    printf ("Digite o segundo numero: ");
    scanf ("%f",&num2);

    // Realizar as quatro operações
    soma = num1 + num2;
    subtracao = num1 - num2;
    multiplicacao = num1 * num2;
    divisao = num1 / num2; // sem verificar se num2 é zero

    //exibir os resukltados 

    printf("\nResultados:\n");
    printf("soma: %.2f + %.2f = %.2f\n", num1,num2,soma);
    printf("subtra: %.2f - %.2f = %.2f\n", num1,num2,subtracao);
    printf("multipli: %.2f * %.2f = %.2f\n", num1,num2,multiplicacao);
    printf("divis: %.2f / %.2f = %.2f\n", num1,num2,divisao);
   
    
}
    
