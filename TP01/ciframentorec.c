#include <stdio.h>
#include <string.h>

void criptografar(char *entrada, char *saida, int i) {
    if (entrada[i] == '\0') {
        saida[i] = '\0';
        return;
    }

    char letra = entrada[i];

    if ((letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z')) {
        char base = (letra >= 'A' && letra <= 'Z') ? 'A' : 'a';
        letra = (char)((letra - base + 3) + base);
        saida[i] = letra;
    } 
    else if ((unsigned char)letra == 255) { 
        // Aproximação para caractere especial (65533 não existe em char padrão)
        saida[i] = letra;
    } 
    else {
        saida[i] = letra + 3;
    }

    criptografar(entrada, saida, i + 1);
}

int main() {
    char palavra[1000];
    char resultado[1000];

    while (fgets(palavra, sizeof(palavra), stdin)) {
        // remove \n
        palavra[strcspn(palavra, "\n")] = '\0';

        if (strcmp(palavra, "FIM") == 0) {
            break;
        }

        criptografar(palavra, resultado, 0);
        printf("%s\n", resultado);
    }

    return 0;
}