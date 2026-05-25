#include <stdio.h>
#include <string.h>

void trocar(char *x, char *y) {
    char temp = *x;
    *x = *y;
    *y = temp;
}

void gerar_anagramas(char str[], int inicio, int fim) {
    if (inicio == fim) {
        printf("%s\n", str);
    } else {
        for (int i = inicio; i <= fim; i++) {
            
            trocar(&str[inicio], &str[i]);
            
            gerar_anagramas(str, inicio + 1, fim);
            
            trocar(&str[inicio], &str[i]);
        }
    }
}

void imprimir_anagramas(char palavra[]) {
    int tamanho = strlen(palavra);
    printf("--- Anagramas da palavra: %s ---\n", palavra);
    gerar_anagramas(palavra, 0, tamanho - 1);
}

int main() {
    char palavra[] = "cat";
    imprimir_anagramas(palavra);

    return 0;
}