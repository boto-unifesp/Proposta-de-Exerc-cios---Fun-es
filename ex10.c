#include <stdio.h>

int eh_primo(int numero) {
    if (numero <= 1) {
        return 0;
    }
    
    for (int i = 2; i <= numero / 2; i++) {
        if (numero % i == 0) {
            return 0; // Achou um divisor, não é primo
        }
    }
    return 1;
}

int contar_primos_no_intervalo(int x, int y) {
    int contador = 0;

    for (int i = x + 1; i < y; i++) {
        if (eh_primo(i)) {
            contador++;
        }
    }

    return contador;
}

int main() {
    int x = 10;
    int y = 30;
    
    int resultado = contar_primos_no_intervalo(x, y);
    
    printf("Existem %d numeros primos entre %d e %d.\n", resultado, x, y);

    printf("Existem %d numeros primos entre 1 e 10.\n", contar_primos_no_intervalo(1, 10));

    return 0;
}