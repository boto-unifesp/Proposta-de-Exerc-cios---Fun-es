#include <stdio.h>

void vetor_binario(int numero) {
    if (numero < 0) {
        printf("Insira um número positivo:\n");
        return;
    }
    
    if (numero == 0) {
        printf("0\n");
        return;
    }

    int binario[32];
    int i = 0;

    while (numero > 0) {
        binario[i] = numero % 2;
        numero = numero / 2;
        i++;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binario[j]);
    }
    printf("\n");
}

int main() {
    printf("O binario de 13 é: ");
    vetor_binario(13);

    printf("O binario de 26 eh: ");
    vetor_binario(26);
    
    printf("O binario de 50 eh: ");
    vetor_binario(50);

    return 0;
}