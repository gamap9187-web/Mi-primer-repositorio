#include <stdio.h>
int main(void){
    int i;
    float horas, total = 0, pago, sueldo;

    printf("pago por hora:");
    scanf("%f", &pago);

    for(i = 1; i <= 6; i++){
        printf("horas trabajadas en el dia %d: ", i);
        scanf("%f", &horas);
        total+= horas;
    }
    sueldo = total * pago;
    printf("el total de horas trabajadas es: %.2f\n", total);
    printf("el sueldo del trabajador es: %.2f\n", sueldo);


    return 0;
} 