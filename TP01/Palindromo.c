#include <stdio.h>
#include <string.h>

void inverter(char str[], int inicio, int fim) {
    if (inicio >= fim) return;

    char temp = str[inicio];
    str[inicio] = str[fim];
    str[fim] = temp;

    inverter(str, inicio + 1, fim - 1);
}

int main() {
    char texto[500];

    scanf("%[^\n]", texto);
    getchar();

    while (strcmp(texto, "FIM") != 0) {

        inverter(texto, 0, strlen(texto) - 1);

        printf("%s\n", texto);

        scanf(" %[^\n]", texto);
        getchar();
    }

    return 0;
}