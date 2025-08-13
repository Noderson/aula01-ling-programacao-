#include <stdio.h>

int main() {
    float nota1, nota2, nota3, nota4;
    float media;

    // 1. Leitura das 4 notas
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite a quarta nota: ");
    scanf("%f", &nota4);

    // 2. Cálculo da média
    media = (nota1 + nota2 + nota3 + nota4) / 4;

    // 3. Verificação da aprovação
    printf("\nMédia final: %.2f\n", media);

    if (media >= 7.0) {
        printf("Aluno APROVADO!\n");
    } else {
        printf("Aluno REPROVADO.\n");
    }

    return 0;
}
