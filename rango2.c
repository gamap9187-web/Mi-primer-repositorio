#include <stdio.h>

int main(void) {
    int a, b, c = 0;

    printf("Ingresa A y B: ");
    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i += 2) {
        printf("%d\n", i);
        c++;
    }

    printf("Cantidad de numeros: %d", c);

    return 0;
}