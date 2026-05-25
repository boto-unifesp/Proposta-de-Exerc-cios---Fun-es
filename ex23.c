#include <stdio.h>

void imprimir_resto_13_cinco(int x, int y) {
    printf("Numeros entre %d e %d que divididos por 13 deixam resto 5:\n", x, y);
    
    int encontrou_algum = 0;
    for (int i = x + 1; i < y; i++) {
        if (i % 13 == 5) {
            printf("%d ", i);
            encontrou_algum = 1;
        }
    }

    if (!encontrou_algum) {
        printf("Nenhum numero encontrado neste intervalo.");
    }
    
    printf("\n\n");
}

int main() {
    imprimir_resto_13_cinco(10, 40);

    imprimir_resto_13_cinco(100, 150);

    imprimir_resto_13_cinco(6, 17);

    return 0;
}