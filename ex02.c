#include <stdio.h>

int dividir(int dividendo, int divisor) {
    if (divisor == 0) {
        printf("Erro: Divisão por zero\n");
        return 0; 
    }

    int sinal_negativo = 0;
    if ((dividendo < 0 && divisor > 0) || (dividendo > 0 && divisor < 0)) {
        sinal_negativo = 1;
    }

    int a = dividendo;
    if (a < 0) a = 0 - a;
    
    int b = divisor;
    if (b < 0) b = 0 - b;

    int quociente = 0;

    while (a >= b) {
        a = a - b;
        quociente = quociente + 1;
    }

    if (sinal_negativo) {
        quociente = 0 - quociente;
    }

    return quociente;
}

int main() {
    printf(" 14 / 3  = %d\n", dividir(14, 3));
    printf(" -15 / 5 = %d\n", dividir(-15, 5));
    printf(" 20 / -4 = %d\n", dividir(20, -4));
    printf("-12 / -3 = %d\n", dividir(-12, -3));
    printf("  5 / 10 = %d\n", dividir(5, 10));
    printf("  7 / 0  = %d\n", dividir(7, 0));

    return 0;
}