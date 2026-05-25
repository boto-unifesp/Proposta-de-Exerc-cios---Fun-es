#include <stdio.h>

long long calcular_fatorial(int numero) {
    if (numero < 0) {
        printf("Erro: Não existe fatorial de número negativo.\n");
        return -1;
    }

    long long fatorial = 1;

    for (int i = 1; i <= numero; i++) {
        fatorial = fatorial * i;
    }

    return fatorial;
}

int main() {
    int teste1 = 5;
    int teste2 = 0;
    int teste3 = 10;

    printf("O fatorial de %d eh: %lld\n", teste1, calcular_fatorial(teste1));
    printf("O fatorial de %d eh: %lld\n", teste2, calcular_fatorial(teste2));
    printf("O fatorial de %d eh: %lld\n", teste3, calcular_fatorial(teste3));

    return 0;
}