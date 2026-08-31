#include <stdio.h>

int main(){
    int numero1, numero2, numero3, maior, menor;

    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);

    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    printf("Digite o terceiro numero: ");
    scanf("%d", &numero3);

    if(numero1 > numero2 && numero1 > numero3){
        maior = numero1;
    }
    else if(numero2 > numero1 && numero2 > numero3){
        maior = numero2;
    }
    else{
        maior = numero3;
    }
    printf("O maior numero é: %d\n", maior);

    if(numero1 < numero2 && numero1 < numero3){
        menor = numero1;
    }
    else if(numero2 < numero1 && numero2 < numero3){
        menor = numero2;
    }
    else{
        menor = numero3;
    }
    printf("O menor numero é: %d\n", menor);
    
    return 0;
}