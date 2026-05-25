#include <stdio.h>

void encontrar_divisores(int numero) {
    if (numero <= 0) {
        printf("Por favor, insira um numero inteiro positivo maior que zero.\n");
        return;
    }

    printf("Os divisores de %d sao: ", numero);

    for (int i = 1; i <= numero; i++) {
        if (numero % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    encontrar_divisores(12);
    encontrar_divisores(25);
    encontrar_divisores(7);
    
    return 0;
}