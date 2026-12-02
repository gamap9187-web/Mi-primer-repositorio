#include <stdio.h>
int main (void){
    int n;
    scanf("%d", &n);

    while(n>=0){
        printf("%i", &n);
        n--;
    }
    return 0;
}