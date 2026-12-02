#include <stdio.h>

int main(void) {
    int n, i;
    int a = 0, b = 1, suma;

    printf("Ingresa cuantos numeros de la serie quieres ver: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("%d ", a);

        suma = a + b;
        a = b;
        b = suma;
    }

    return 0;
}