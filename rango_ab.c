#include <stdio.h>

int main(void) {
    int a, b, i;

    scanf("%d %d", &a, &b);

    if(a <= b) {
        i = a;

        while(i <= b) {
            printf("%d\n", i);
            i++;
        }
    }
    else {
        i = a;

        while(i >= b) {
            printf("%d\n", i);
            i--;
        }
    }

    return 0;
}