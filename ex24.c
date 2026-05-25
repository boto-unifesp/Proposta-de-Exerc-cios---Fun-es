#include <stdio.h>

long long fatorial(int numero) {
    if (numero <= 0) {
        return 1;
    }
    
    long long resultado = 1;
    for (int i = 1; i <= numero; i++) {
        resultado = resultado * i;
    }
    return resultado;
}

long long calcular_combinacoes(int n, int r) {
    if (r > n || n < 0 || r < 0) {
        printf("Erro: Parametros invalidos para a combinacao.\n");
        return 0;
    }

    long long num_combinacoes = fatorial(n) / (fatorial(r) * fatorial(n - r));
    
    return num_combinacoes;
}

int main() {
    int n1 = 5, r1 = 2;
    printf("Combinacoes de %d tomados %d a %d: %lld\n", n1, r1, r1, calcular_combinacoes(n1, r1));

    int n2 = 60, r2 = 6;
    
    int n3 = 10, r3 = 3;
    printf("Combinacoes de %d tomados %d a %d: %lld\n", n3, r3, r3, calcular_combinacoes(n3, r3));

    return 0;
}