#include <stdio.h>

int somar(int x) {
    if (x < 1) return 0;
    
    return (x * (x + 1)) / 2;
}

int main() {
    printf("A soma de 1 até 100 é: %d\n", somar(100));
    
    return 0;
}