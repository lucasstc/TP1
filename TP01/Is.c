#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>

bool onlyVogal(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        char c = tolower(str[i]);
        if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')) {
            return false;
        }
    }
    return strlen(str) > 0; // evita string vazia retornar true
}

bool onlyConsonant(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        char c = tolower(str[i]);
        if (!(c == 'b' || c == 'c' || c == 'd' || c == 'f' || c == 'g' || c == 'h' || c == 'j' || c == 'k'
            || c == 'l' || c == 'm' || c == 'n' || c == 'p' || c == 'q' || c == 'r' || c == 's' || c == 't'
            || c == 'v' || c == 'w' || c == 'x' || c == 'y' || c == 'z')) {
            return false;
        }
    }
    return strlen(str) > 0;
}

bool isInt(char str[]) {
    if (strlen(str) == 0) return false;
    int i = 0;
    if (str[0] == '-' || str[0] == '+') i++; // suporta números negativos/positivos
    for (; str[i] != '\0'; i++) {
        if (!isdigit(str[i])) return false;
    }
    return true;
}

bool isReal(char str[]) {
    if (strlen(str) == 0) return false;
    int i = 0, ponto = 0, virgula = 0;
    if (str[0] == '-' || str[0] == '+') i++; 
    for (; str[i] != '\0'; i++) {
        if (str[i] == '.') ponto++;
        else if (str[i] == ',') virgula++;
        else if (!isdigit(str[i])) return false;
    }
    // válido se tiver no máximo 1 ponto ou 1 vírgula
    return (ponto + virgula <= 1);
}

int main() {
    char str[1000];

    while (1) {
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0'; // remover \n do final

        if (strcmp(str, "FIM") == 0) break;

        printf("%s", onlyVogal(str) ? "SIM" : "NAO");
        printf(" %s", onlyConsonant(str) ? "SIM" : "NAO");
        printf(" %s", isInt(str) ? "SIM" : "NAO");
        printf(" %s\n", isReal(str) ? "SIM" : "NAO");
    }

    return 0;
}
