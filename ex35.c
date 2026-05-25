#include <stdio.h>

int strlen_manual(char str[]) {
    int t = 0; while (str[t] != '\0') t++; return t;
}

int strcmp_manual(char s1[], char s2[]) {
    int i = 0; while (s1[i] == s2[i] && s1[i] != '\0') i++; return s1[i] - s2[i];
}

void strncpy_manual(char dest[], char orig[], int n) {
    int i;
    for (i = 0; i < n && orig[i] != '\0'; i++) dest[i] = orig[i];
    for (; i < n; i++) dest[i] = '\0';
}

void strcat_manual(char dest[], char orig[]) {
    int i = 0, j = 0;
    while (dest[i] != '\0') i++;
    while (orig[j] != '\0') dest[i++] = orig[j++];
    dest[i] = '\0';
}

void strnd_manual(char texto[], char sub[]) {
    int tam_t = strlen_manual(texto), tam_s = strlen_manual(sub), achou = 0;
    for (int i = 0; i <= tam_t - tam_s; i++) {
        int j;
        for (j = 0; j < tam_s; j++) if (texto[i + j] != sub[j]) break;
        if (j == tam_s) { printf("-> Ocorrência na posição: %d\n", i); achou = 1; }
    }
    if (!achou) printf("-> Nenhuma ocorrência.\n");
}

int main() {
    printf("Tamanho de 'Abacaxi': %d\n\n", strlen_manual("Abacaxi"));

    printf("Comparando 'abc' com 'abc': %d (iguais)\n", strcmp_manual("abc", "abc"));
    printf("Comparando 'abc' com 'abz': %d (diferentes)\n\n", strcmp_manual("abc", "abz"));

    char destino_copia[20];
    strncpy_manual(destino_copia, "Programacao", 4);
    destino_copia[4] = '\0'; // Força o fim para o printf não lixar a tela
    printf("Copia dos 4 primeiros de 'Programacao': %s\n\n", destino_copia);

    char saudacao[30] = "Ola, ";
    strcat_manual(saudacao, "Mundo!");
    printf("String concatenada: %s\n\n", saudacao);

    char texto_longo[] = "o rato roeu a roupa do rei de roma";
    strnd_manual(texto_longo, "ro");

    return 0;
}