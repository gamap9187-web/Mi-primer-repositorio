#include <stdio.h>
#include <string.h>

int main() {
    char cadena[100];
    char limpia[100];
    int i, j, longitud, esPalindromo;

    printf("Escribe una cadena: ");
    fgets(cadena, 100, stdin);

    j = 0;
    for (i = 0; cadena[i] != '\0'; i++) {
        if (cadena[i] != ' ' && cadena[i] != '\n') {
            if (cadena[i] >= 'A' && cadena[i] <= 'Z') {
                limpia[j] = cadena[i] + 32;
            } else {
                limpia[j] = cadena[i];
            }
            j++;
        }
    }
    limpia[j] = '\0';

    longitud = strlen(limpia);
    esPalindromo = 1;

    for (i = 0; i < longitud / 2; i++) {
        if (limpia[i] != limpia[longitud - 1 - i]) {
            esPalindromo = 0;
        }
    }

    if (esPalindromo == 1) {
        printf("La cadena es un palindromo\n");
    } else {
        printf("La cadena no es un palindromo\n");
    }

    return 0;
}
