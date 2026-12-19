#include <stdio.h>

int main() {
    int A[5], B[5], C[5];
    int i;

    printf("Ingresa 5 numeros\n");
    for (i = 0; i < 5; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &A[i]);
    }

    printf("\nIngresa 5 numeros\n");
    for (i = 0; i < 5; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &B[i]);
    }

    printf("\nResultados\n");
    for (i = 0; i < 5; i++) {
        C[i] = A[i] + B[i];
        printf("%d + %d = %d\n", A[i], B[i], C[i]);
    }

    return 0;
}
