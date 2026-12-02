#include <stdio.h>
int main(void){
    float estatura, suma = 0, promedio;
    int contador = 0;

    printf("Ingresa una estatura: ");
    scanf("%f", &estatura);

    while(estatura > 0){
        suma = suma + estatura;
        contador++;

        printf("Ingresa otra estatura: ");
        scanf("%f", &estatura);
    }

    if(contador > 0){
        promedio = suma / contador;
        printf("Promedio: %.2f", promedio);
    }
    else{
        printf("No se registraron estaturas");
    }

    return 0;
}