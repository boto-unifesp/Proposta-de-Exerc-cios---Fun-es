#include <stdio.h>

int multiplicar(int a, int b) {
    int resultado = 0;
    
    int vezes = b;
    if (vezes < 0) {
        vezes = 0 - vezes;
    }

    for (int i = 0; i < vezes; i++) {
        resultado = resultado + a;
    }

    if (b < 0) {
        resultado = 0 - resultado;
    }

    return resultado;
}

int main() {
    // Casos de teste para validar a função
    printf(" 5 * 3 = %d\n", multiplicar(5, 3));
    printf(" 6 * -4 = %d\n", multiplicar(6, -4));
    printf("-7 * 3 = %d\n", multiplicar(-7, 3));
    printf("-4 * -5 = %d\n", multiplicar(-4, -5));
    printf(" 8 * 0 = %d\n", multiplicar(8, 0));

    return 0;
}