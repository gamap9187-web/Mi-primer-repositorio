#include <stdio.h>

int main(void){
    int a, b, i, n, resultado = 0;

    printf("Ingrese el valor de n: ");
    scanf("%i", &n);

    printf("Ingrese el valor de a: ");
    scanf("%i", &a);

    printf("Ingrese el valor de b: ");
    scanf("%i", &b);

    for(i = a; i <= b; i++){
        resultado = i * n;

        if(resultado % 2 == 0)
            printf("%d x %d = %d (par)\n", n, i, resultado);
        else
            printf("%d x %d = %d (impar)\n", n, i, resultado);
    }

    return 0;
}