#include <stdio.h>

int eh_primo(int numero) {
    if (numero <= 1) {
        return 0; 
    }

    for (int i = 2; i <= numero / 2; i++) {
        if (numero % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int teste1 = 7;
    int teste2 = 4;
    int teste3 = 1;
    int teste4 = 13;

    if (eh_primo(teste1)) {
        printf("O numero %d é primo!\n", teste1);
    } else {
        printf("O numero %d não é primo.\n", teste1);
    }

    printf("Resultado para %d: %d\n", teste2, eh_primo(teste2));
    printf("Resultado para %d: %d\n", teste3, eh_primo(teste3));
    printf("Resultado para %d: %d\n", teste4, eh_primo(teste4));

    return 0;
}