#include <stdio.h>
#include <string.h>

/* gets() foi removida do padrao C11; esta declaracao permite usa-la,
   como pede o enunciado, em compiladores que ainda a fornecem. */
char *gets(char *s);

int main() {
    char msg[256];
    int k, i;

    printf("Mensagem (letras maiusculas): ");
    gets(msg);
    printf("Deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z')
            msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
    }

    puts(msg);
    return 0;
}
