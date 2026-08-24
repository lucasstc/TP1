#include <stdio.h>
#include <string.h>

int maiorSubstringSemRepeticao(char *str) {
    int ultimo[256];
    
    // inicializa com -1 (caractere nunca visto)
    for (int i = 0; i < 256; i++) {
        ultimo[i] = -1;
    }

    int inicio = 0, max = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char c = str[i];

        // se já apareceu dentro da janela
        if (ultimo[c] >= inicio) {
            inicio = ultimo[c] + 1;
        }

        ultimo[c] = i;

        int tamanho = i - inicio + 1;
        if (tamanho > max) {
            max = tamanho;
        }
    }

    return max;
}

int main() {
    char entrada[1000];

    while (fgets(entrada, sizeof(entrada), stdin)) {
        entrada[strcspn(entrada, "\n")] = '\0';

        if (strcmp(entrada, "FIM") == 0) break;

        printf("%d\n", maiorSubstringSemRepeticao(entrada));
    }

    return 0;
}