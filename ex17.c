#include <stdio.h>


void converter_para_romano(int numero) {
    if (numero <= 0) {
        printf("Nao existem numeros romanos menores ou iguais a zero.\n");
        return;
    }
    if (numero > 3999) {
        printf("O sistema romano tradicional vai ate 3999.\n");
        return;
    }

    int valores[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    
    char *simbolos[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    
    printf("O número %d em romanos é: ", numero);

    for (int i = 0; i < 13; i++) {
        while (numero >= valores[i]) {
            printf("%s", simbolos[i]);
            numero = numero - valores[i];
        }
    }
    printf("\n");
}

int main() {
    converter_para_romano(13);
    converter_para_romano(44);
    converter_para_romano(99);
    converter_para_romano(2026);
    converter_para_romano(3999);

    return 0;
}