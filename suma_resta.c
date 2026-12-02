#include <stdio.h>

int main(void) {
    int n;

    printf("Ingresa un numero: ");
    scanf("%d", &n);

    for (; n < 20;) {
        if (n % 2 == 0) {
            n = n + 3;
        }
        else {
            n = n - 2;
        }
    }

    printf("%d\n", n);

    return 0;
}