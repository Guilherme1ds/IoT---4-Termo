#include <stdio.h>

float celsius, fahrenheit, kelvin;
int main(){
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9/5) + 32;
    kelvin = celsius + 273.15;

    printf("Temperatura em Fahrenheit: %.2f\n", fahrenheit);
    printf("Temperatura em Kelvin: %.2f\n", kelvin);

    return 0;
}