#include <stdio.h>

int main() {
    int idade, dia;
    float valor = 40.0f;

    printf("Idade do cliente: ");
    scanf("%d", &idade);
    printf("Dia da semana (1 = Domingo, ..., 7 = Sabado): ");
    scanf("%d", &dia);

    if (dia < 1 || dia > 7) {
        printf("Dia da semana invalido.\n");
        return 1;
    }

    /* Meia-entrada para < 12 anos, > 60 anos ou quarta-feira (dia 4).
       O desconto nao e acumulativo. */
    if (idade < 12 || idade > 60 || dia == 4)
        valor = valor / 2;

    printf("Valor do ingresso: R$ %.2f\n", valor);
    return 0;
}
