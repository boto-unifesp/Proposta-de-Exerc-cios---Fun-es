#include <stdio.h>

/* Função recursiva que busca a combinação
   - vetor: o array original
   - tamanho: tamanho do vetor
   - alvo: o valor que precisamos alcançar
   - indice: o elemento atual que estamos analisando
   - combinacao: vetor temporário para guardar os números escolhidos
   - tam_comb: quantos números colocamos no vetor temporário até agora
*/
int encontrar_soma(int vetor[], int tamanho, int alvo, int indice, int combinacao[], int tam_comb) {
    if (alvo == 0) {
        for (int i = 0; i < tam_comb; i++) {
            printf("%d", combinacao[i]);
            if (i < tam_comb - 1) printf(", ");
        }
        printf("\n");
        return 1;
    }

    if (alvo < 0 || indice >= tamanho) {
        return 0;
    }

    combinacao[tam_comb] = vetor[indice];
    if (encontrar_soma(vetor, tamanho, alvo - vetor[indice], indice + 1, combinacao, tam_comb + 1)) {
        return 1;
    }

    if (encontrar_soma(vetor, tamanho, alvo, indice + 1, combinacao, tam_comb)) {
        return 1;
    }

    return 0;
}

void descobrir_parcelas(int vetor[], int tamanho, int alvo) {
    int combinacao_temporaria[100]; 
    encontrar_soma(vetor, tamanho, alvo, 0, combinacao_temporaria, 0);
}

int main() {
    int meu_vetor[] = {11, 8, 7, 6, 5};
    int tamanho = sizeof(meu_vetor) / sizeof(meu_vetor[0]);
    int valor_alvo = 20;

    printf("Para o alvo %d, devemos somar: ", valor_alvo);
    descobrir_parcelas(meu_vetor, tamanho, valor_alvo); 

    int valor_impossivel = 40;
    printf("Para o alvo %d, devemos somar: ", valor_impossivel);
    descobrir_parcelas(meu_vetor, tamanho, valor_impossivel);

    return 0;
}