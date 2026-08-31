#include <stdio.h>

int main(){
    int n;
    long long t1 = 0, t2 = 1, proximoTermo;

    printf("Digite a quantidade de termos (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Por favor, digite um numero maior que zero.\n");
        return 1;
    }

    printf("Sequencia de Fibonacci (%d primeiros termos):\n", n);

    for (int i = 1; i <= n; i++) {
        printf("%lld", t1);
        
        if (i < n) {
            printf(", ");
        }

        proximoTermo = t1 + t2;
        t1 = t2;
        t2 = proximoTermo;
    }

    printf("\n");
    return 0;
}