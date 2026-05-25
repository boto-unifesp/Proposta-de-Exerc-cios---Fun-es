#include <stdio.h>

void imprimir_fibonacci(int n) {
    if (n <= 0) {
        printf("Insira um número de termos maior que 0.\n");
        return;
    }

    long long termo1 = 0;
    long long termo2 = 1;
    long long proximo_termo;

    printf("Série de Fibonacci com %d termos:\n", n);

    for (int i = 1; i <= n; i++) {
        printf("%lld ", termo1);

        proximo_termo = termo1 + termo2;

        termo1 = termo2;
        termo2 = proximo_termo;
    }
    printf("\n\n");
}

int main() {
    imprimir_fibonacci(12);
    imprimir_fibonacci(5);

    return 0;
}