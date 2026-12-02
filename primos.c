#include <stdio.h>
int main(void) {

    int a, b, numero, divisor, divisores;
    int cantidad = 0;

    printf("Ingresa A y B: ");
    scanf("%d %d", &a, &b);

    printf("Numeros primos:");

    for (numero = a; numero <= b; numero++) {
        divisores = 0;

        for (divisor = 1; divisor <= numero; divisor++) {
            if (numero % divisor == 0) {
                divisores++;
            }
        }
 
        if (divisores == 2) {
            printf(" %d", numero);
            cantidad++;
        }
    }

    if (cantidad == 0) {
        printf(" ninguno");
    }

    printf("\nCantidad de primos: %d\n", cantidad);

    return 0;
}   