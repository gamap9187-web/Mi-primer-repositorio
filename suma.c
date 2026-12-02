#include <stdio.h>

int main(void) {
    int a, n = 0, s = 0;

    printf("Hasta que numero quieres sumar? ");
    scanf("%d", &a);

    while (n <= a) {
        s = s + n;
        n++;
    }

    printf("La suma es %d\n", s);
    return 0;
}