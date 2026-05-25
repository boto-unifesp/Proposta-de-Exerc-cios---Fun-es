#include <stdio.h>

void gerar_tabela_conversao() {
    float celsius;

    printf("=========================\n");
    printf("  FAHRENHEIT |  CELSIUS  \n");
    printf("=========================\n");

    for (int fahrenheit = 50; fahrenheit <= 150; fahrenheit++) {
        
        celsius = 5.0 * (fahrenheit - 32) / 9.0;

        printf("    %3d F    |   %6.2f C\n", fahrenheit, celsius);
    }
    
    printf("=========================\n");
}

int main() {
    gerar_tabela_conversao();
    
    return 0;
}