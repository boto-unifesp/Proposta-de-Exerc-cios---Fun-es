#include <stdio.h>

int classificar_triangulo(int a, int b, int c) {
    if ((a + b <= c) || (a + c <= b) || (b + c <= a)) {
        return 0; // Não forma um triângulo
    }

    if (a == b && b == c) {
        return 1;
    }
    
    if (a != b && b != c && a != c) {
        return 3;
    }
    
    return 2;
}

int main() {
    printf("Lados 3, 3, 3: Retorno %d (Equilatero)\n", classificar_triangulo(3, 3, 3));
    printf("Lados 5, 5, 3: Retorno %d (Isosceles)\n", classificar_triangulo(5, 5, 3));
    printf("Lados 3, 4, 5: Retorno %d (Escaleno)\n", classificar_triangulo(3, 4, 5));
    
    printf("Lados 2, 3, 10: Retorno %d (Nao eh triangulo)\n", classificar_triangulo(2, 3, 10));

    return 0;
}