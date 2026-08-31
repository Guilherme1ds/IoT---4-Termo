#include <stdio.h>

int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%d", &numero);

    (numero % 2 == 0) ? printf("O numero é par\n") : printf("O numero é ímpar\n");

    return 0;
}