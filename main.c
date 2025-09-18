#include <stdio.h>
#include <string.h>

// INPUTS:
// Nome do produto
// Preço no mês anterior
// Preço no mês atual

// O sistema deve analisar os preços de uma lista de três produtos da cesta básica,
// comparando os valores do mês atual com os do mês anterior, com base nos seguintes dados:

// Para cada produto:
// • Ler: nome, preço anterior e preço atual;
// • Calcular: variação percentual;
// • Exibir:
// se o preço aumentou, diminuiu ou permaneceu estável;
// se o aumento foi superior a 10%, sinalizar como abuso.

typedef struct {
    char nome[50];
    float preco_anterior;
    float preco_atual;
} Produto;

int main() {
    printf("=== MONITORAMENTO DA CESTA BÁSICA ===\n\n");

    Produto produtos[3];

    strcpy(produtos[0].nome, "Arroz");
    produtos[0].preco_anterior = 20.00;
    produtos[0].preco_atual = 22.50;

    strcpy(produtos[1].nome, "Feijão");
    produtos[1].preco_anterior = 8.00;
    produtos[1].preco_atual = 8.00;

    strcpy(produtos[2].nome, "Óleo de soja");
    produtos[2].preco_anterior = 6.50;
    produtos[2].preco_atual = 6.00;

    printf("Resumo de variação de Preços:\n\n");

    for (int i = 0; i < 3; i++) {
        float variacao = ((produtos[i].preco_atual - produtos[i].preco_anterior) / produtos[i].preco_anterior) * 100;

        char situacao[20];
        if (variacao > 0) {
            if (variacao > 10) {
                strcpy(situacao, "AUMENTO ABUSIVO");
            } else {
                strcpy(situacao, "AUMENTO");
            }
        } else if (variacao < 0) {
            strcpy(situacao, "QUEDA");
        } else {
            strcpy(situacao, "ESTÁVEL");
        }

        printf("Produto: %s\n", produtos[i].nome);
        printf("  Preço Anterior: R$ %.2f\n", produtos[i].preco_anterior);
        printf("  Preço Atual: R$ %.2f\n", produtos[i].preco_atual);
        printf("  Variação: %.1f%%\n", variacao);
        printf("  Situação: %s\n\n", situacao);
    }

    return 0;
}