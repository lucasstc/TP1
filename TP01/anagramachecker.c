#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

void normalizar(char *origem, char *destino) {
    int j = 0;

    for (int i = 0; origem[i] != '\0'; i++) {
        if (isalpha(origem[i])) { // só letras
            destino[j++] = tolower(origem[i]);
        }
    }
    destino[j] = '\0';
}

bool saoAnagramas(char *str1, char *str2) {
    int cont[256] = {0};

    for (int i = 0; str1[i] != '\0'; i++) {
        cont[(unsigned char)str1[i]]++;
    }

    for (int i = 0; str2[i] != '\0'; i++) {
        cont[(unsigned char)str2[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (cont[i] != 0) return false;
    }

    return true;
}

int main() {
    char linha[200], str1[100], str2[100];
    char n1[100], n2[100];

    while (fgets(linha, sizeof(linha), stdin)) {
        linha[strcspn(linha, "\n")] = '\0';

        if (strcmp(linha, "FIM") == 0) break;

        // separa as duas palavras
        sscanf(linha, "%s %s", str1, str2);

        // normaliza (remove espaços e deixa minúsculo)
        normalizar(str1, n1);
        normalizar(str2, n2);

        if (saoAnagramas(n1, n2)) {
            printf("SIM\n");
        } else {
            printf("NAO\n");
        }
    }

    return 0;
}