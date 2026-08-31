#include <stdio.h>

int main(){
    int numero, i, fatorial = 1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Insira um número inteiro positivo.\n");
    } else {
        for(i = 1; i <= numero; i++){
            fatorial *= i;
        }
        printf("O fatorial de %d e: %d\n", numero, fatorial);
    }

    return 0;
}