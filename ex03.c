#include <stdio.h>

int calcular_potencia(int x, int y) {
    if (y < 0) {
        printf("Erro: Este programa não calcula expoentes negativos.\n");
        return 0;
    }

    if (y == 0) {
        return 1;
    }

    int resultado = 1;

    for (int i = 0; i < y; i++) {
        resultado = resultado * x;
    }

    return resultado;
}

int main() {
    printf("2^3  = %d\n", calcular_potencia(2, 3));
    printf("5^2  = %d\n", calcular_potencia(5, 2));
    printf("10^0 = %d\n", calcular_potencia(10, 0));
    printf("-3^3 = %d\n", calcular_potencia(-3, 3));
    printf("-4^2 = %d\n", calcular_potencia(-4, 2));

    return 0;
}