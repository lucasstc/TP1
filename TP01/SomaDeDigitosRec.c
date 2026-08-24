#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int somaDigitosRec(char str[], int i) {
    if (i < 0) return 0;

    return (str[i] - '0') + somaDigitosRec(str, i - 1);
}

int main() {
    char input[100];

    while (fgets(input, sizeof(input), stdin)) {
        input[strcspn(input, "\n")] = '\0';

        if (strcmp(input, "FIM") == 0) break;

        // ignora entradas vazias
        if (strlen(input) == 0) continue;

        int resultado = somaDigitosRec(input, strlen(input) - 1);

        printf("%d\n", resultado);
    }

    return 0;
}