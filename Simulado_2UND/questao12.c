#include <stdio.h>

#define TAM 10

int main() {
    float temp[TAM];
    float soma = 0, media;
    int i, posMaior = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];
        if (temp[i] > temp[posMaior])
            posMaior = i;
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++) {
        if (temp[i] > media)
            acima++;
    }

    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d)\n", temp[posMaior], posMaior);
    printf("Dias acima da media: %d\n", acima);
    return 0;
}
