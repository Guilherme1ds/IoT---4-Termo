#include <stdio.h>

int main(){
    float nota1, nota2, nota3, nota4, media;
   

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite a quarta nota: ");
    scanf("%f", &nota4);

    media = (nota1 + nota2 + nota3 + nota4) / 4;

    if(media >= 7.0 && media <= 10.0){
        printf("Aprovado\n");
    }
    else if(media >= 5.0 && media < 7.0){
        printf("Em Recuperação\n");
    }
    else if(media < 5.0 && media >= 0.0){
        printf("Reprovado\n");
    }

    if (media > 10.0){
        printf("Media invalida\n");
    }
    else if (media < 0.0){
        printf("Insira notas válidas\n");
    }
}