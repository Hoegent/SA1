#include <stdio.h>
#include "estrutura.h"
#include "requisicao.h"

int main(void) {
    Fila f;
    fila_inicializar(&f);

    /* ── Inserção de 3 requisições ── */
    printf("=== Inserindo requisicoes ===\n");

    fila_inserir(&f, requisicao_criar("Ana Paula Souza",   1001, "CONS01"));
    fila_inserir(&f, requisicao_criar("Carlos Menezes",    1002, "EXAM02"));
    fila_inserir(&f, requisicao_criar("Beatriz Oliveira",  1003, "CIRU03"));

    printf("Tamanho atual: %d\n\n", fila_tamanho(&f));

    /* ── Remoção (FIFO) ── */
    printf("=== Atendendo requisicoes (FIFO) ===\n");

    Requisicao atendido;
    while (fila_remover(&f, &atendido)) {
        printf("Atendendo:\n");
        requisicao_exibir(&atendido);
        printf("Fila restante: %d\n\n", fila_tamanho(&f));
    }

    /* ── Tentativa de remover fila vazia ── */
    printf("=== Testando fila vazia ===\n");
    fila_remover(&f, &atendido);

    /* ── Libera memória ── */
    fila_destruir(&f);

    return 0;
}
