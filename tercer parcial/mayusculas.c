#include <stdio.h>

int main() {
    char cadena[10];
    int i;

    printf("Ingresa una palabra : ");
    fgets(cadena, sizeof(cadena), stdin);

    for (i = 0; cadena[i] != '\0'; i++) {
        if (cadena[i] >= 'a' && cadena[i] <= 'z') {
            cadena[i] = cadena[i] - 32;
        }
    }

    printf("En mayusculas: %s\n", cadena);

    return 0;
}
