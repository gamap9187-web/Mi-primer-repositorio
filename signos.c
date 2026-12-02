#include <stdio.h>
int main(){
    int n, i, mayores = 0, menores = 0;
    float num;

    printf("Cuantos numeros vas a ingresar? ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("Ingresa un numero: ");
        scanf("%f", &num);

        if(num > 0){
            mayores++;
        }
        else{
            menores++;
        }
    }

    printf("Mayores a cero: %d\n", mayores);
    printf("Menores o iguales a cero: %d\n", menores);

    return 0;
}