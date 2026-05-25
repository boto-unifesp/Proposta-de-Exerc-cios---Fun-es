#include <stdio.h>
#include <string.h>

int eh_palindromo(char str[]) {
    int inicio = 0;
    int fim = strlen(str) - 1;

    while (inicio < fim) {
        if (str[inicio] != str[fim]) {
            return 0;
        }
        
        inicio++;
        fim--;
    }

    return 1;
}

void testar_palavra(char palavra[]) {
    if (eh_palindromo(palavra)) {
        printf("A palavra '%s' é um palindromo!\n", palavra);
    } else {
        printf("A palavra '%s' não é um palíndromo.\n", palavra);
    }
}

int main() {
    testar_palavra("OVO");
    testar_palavra("ARARA");
    testar_palavra("RADAR");
    testar_palavra("LUCAS");

    return 0;
}