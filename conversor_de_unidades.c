#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    float metros, quilometros;
    float quilos, libras;

    // 1. Conversão de temperatura (Celsius para Fahrenheit)
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9 / 5) + 32;

    // 2. Conversão de distância (metros para quilômetros)
    printf("Digite a distância em metros: ");
    scanf("%f", &metros);
    quilometros = metros / 1000;

    // 3. Conversão de peso (quilos para libras)
    printf("Digite o peso em quilos: ");
    scanf("%f", &quilos);
    libras = quilos * 2.20462;

    // Exibição dos resultados
    printf("\nRESULTADOS DAS CONVERSÕES:\n");
    printf("%.2f °C = %.2f °F\n", celsius, fahrenheit);
    printf("%.2f metros = %.2f quilômetros\n", metros, quilometros);
    printf("%.2f quilos = %.2f libras\n", quilos, libras);

    return 0;
}
