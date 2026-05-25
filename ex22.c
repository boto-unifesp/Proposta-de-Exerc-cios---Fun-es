#include <stdio.h>

int menor_inteiro_quadrado_superior(double valor) {
    int n = 1;

    while ((n * n) <= valor) {
        n++; // Passa para o próximo inteiro
    }

    return n;
}

int main() {
    double teste1 = 20.0;
    double teste2 = 25.0;
    double teste3 = 0.5;
    double teste4 = -10.0;

    printf("Para o valor %.2f, o menor inteiro eh: %d\n", teste1, menor_inteiro_quadrado_superior(teste1));
    
    printf("Para o valor %.2f, o menor inteiro eh: %d\n", teste2, menor_inteiro_quadrado_superior(teste2));
    
    printf("Para o valor %.2f, o menor inteiro eh: %d\n", teste3, menor_inteiro_quadrado_superior(teste3));

    printf("Para o valor %.2f, o menor inteiro eh: %d\n", teste4, menor_inteiro_quadrado_superior(teste4));

    return 0;
}