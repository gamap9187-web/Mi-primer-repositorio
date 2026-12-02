#include <stdio.h>

int main(void) {
    int a, b, i, contador = 0;

    printf("Introduce A y B: ");
    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++) {
        if (i % 2 != 0) {
            contador++;
        }
    }

    printf("Hay %d numeros impares", contador);

    return 0;
}