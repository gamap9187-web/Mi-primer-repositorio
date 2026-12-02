#include <stdio.h>
int main (void){
    int a,b,n;
    scanf("%d %d", &a, &b);
    n = b;
    while(n>=b){
        a-=2;
        printf("%d\n", &n);
        n = n - 2;
    }
    return 0;
}