#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int i, pos = -1;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        fgets(convidados[i], 30, stdin);
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }

    printf("Nome a procurar: ");
    fgets(nome, 30, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos != -1)
        printf("%s esta na lista, na posicao %d.\n", nome, pos);
    else
        printf("%s nao esta na lista.\n", nome);
    return 0;
}
