#include <stdio.h>
int main(void){
    int mes;
    float ahorro, total = 0;

    for(mes = 1; mes <= 12; mes++){
        printf("Ahorro del mes %d: ", mes);
        scanf("%f", &ahorro);

        total = total + ahorro;

        printf("Ahorro acumulado: %.2f\n", total);
    }

    printf("Ahorro anual: %.2f", total);

    return 0;
}