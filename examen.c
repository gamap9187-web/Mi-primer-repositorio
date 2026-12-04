#include <stdio.h>

int main() {
    int n, temp, d;
    int cantidad = 0, suma = 0;
    int pares = 0, impares = 0, mayor = 0;
    int original, invertido = 0;
    do {
        printf("Ingresa un numero positivo (mayor a 0): ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Incorrecto. Intenta otra vez.\n");
        }
    } while (n <= 0);

    original = n;
    temp = n;
    
    while (temp > 0) {
        d = temp % 10;           

        cantidad = cantidad + 1;  
        suma = suma + d;         

        if (d % 2 == 0)           
            pares++;
        else
            impares++;

        if (d > mayor)            
            mayor = d;

        invertido = invertido * 10 + d; 

        temp = temp / 10;         
    }

  
    int ganador = 0;
    if (original == invertido) {
        ganador = 1;
    }

    printf("\n--- Resultados ---\n");
    printf("Cantidad de cifras: %d\n", cantidad);
    printf("Suma de los digitos: %d\n", suma);
    printf("Digitos pares: %d\n", pares);
    printf("Digitos impares: %d\n", impares);
    printf("El digito mayor: %d\n", mayor);
    printf("Al reves se lee: %d\n", invertido);

    if (ganador == 1)
        printf("¡Es GANADOR! \n");
    else
        printf("No es ganador.\n");

    return 0;
}

    