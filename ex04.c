#include <stdio.h>

// Função que inverte um número inteiro
int inverter_numero(int numero) {
    int inverso = 0;
    int resto;

    while (numero != 0) {
        resto = numero % 10;
        inverso = (inverso * 10) + resto;
        numero = numero / 10;
    }

    return inverso;
}

int main() {
    int num1 = 123456;
    int num2 = 9870;
    int num3 = -456;

    printf("Original: %d , Inverso: %d\n", num1, inverter_numero(num1));
    printf("Original: %d   , Inverso: %d\n", num2, inverter_numero(num2));
    printf("Original: %d   , Inverso: %d\n", num3, inverter_numero(num3));

    return 0;
}