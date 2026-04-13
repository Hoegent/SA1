#include <stdio.h>
#include <stdlib.h>
#include "estrutura.h"

/* Inicializa a fila zerada */
void fila_inicializar(Fila *f) {
    f->inicio  = NULL;
    f->fim     = NULL;
    f->tamanho = 0;
}

/*
 * fila_inserir — O(1)
 * Aloca um novo nó e o encadeia no fim.
 * Acesso direto via f->fim, sem percorrer a lista.
 */
int fila_inserir(Fila *f, Requisicao r) {
    No *novo = (No *) malloc(sizeof(No));
    if (novo == NULL) {
        fprintf(stderr, "[ERRO] Memoria insuficiente.\n");
        return 0; /* falha */
    }

    novo->dado    = r;
    novo->proximo = NULL;

    if (f->fim == NULL) {
        /* fila estava vazia: inicio e fim apontam para o mesmo nó */
        f->inicio = novo;
    } else {
        f->fim->proximo = novo;
    }

    f->fim = novo;
    f->tamanho++;
    return 1; /* sucesso */
}

/*
 * fila_remover — O(1)
 * Remove o nó do início e libera a memória.
 * Acesso direto via f->inicio, sem percorrer a lista.
 */
int fila_remover(Fila *f, Requisicao *destino) {
    if (f->inicio == NULL) {
        fprintf(stderr, "[AVISO] Fila vazia, nada a remover.\n");
        return 0; /* falha */
    }

    No *removido = f->inicio;
    *destino     = removido->dado; /* copia os dados para o destino */

    f->inicio = removido->proximo;
    if (f->inicio == NULL) {
        f->fim = NULL; /* fila ficou vazia */
    }

    free(removido); /* libera o nó */
    f->tamanho--;
    return 1; /* sucesso */
}

/*
 * fila_tamanho — O(1)
 * Retorna o campo tamanho mantido atualizado pelas operações.
 */
int fila_tamanho(const Fila *f) {
    return f->tamanho;
}

/*
 * fila_destruir — O(n)
 * Percorre e libera todos os nós restantes.
 * Deve ser chamada ao final para evitar memory leaks.
 */
void fila_destruir(Fila *f) {
    No *atual = f->inicio;
    while (atual != NULL) {
        No *temp = atual->proximo;
        free(atual);
        atual = temp;
    }
    fila_inicializar(f); /* reseta os ponteiros */
}
