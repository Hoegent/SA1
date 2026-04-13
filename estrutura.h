#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

/* Nó interno da lista encadeada */
typedef struct No {
    Requisicao    dado;
    struct No    *proximo;
} No;

/* TAD Fila (FIFO) */
typedef struct {
    No  *inicio;   /* ponteiro para o primeiro elemento (remoção) */
    No  *fim;      /* ponteiro para o último elemento  (inserção) */
    int  tamanho;
} Fila;

/* -------------------------------------------------------
 * Assinaturas das operações do TAD
 * ------------------------------------------------------- */

/* Inicializa a fila (deve ser chamada antes de qualquer uso) */
void fila_inicializar(Fila *f);

/* Insere ao final - O(1) via ponteiro fim */
int  fila_inserir(Fila *f, Requisicao r);

/* Remove do início - O(1) via ponteiro inicio */
int  fila_remover(Fila *f, Requisicao *destino);

/* Retorna o número de elementos - O(1) via campo tamanho */
int  fila_tamanho(const Fila *f);

/* Libera toda a memória alocada */
void fila_destruir(Fila *f);

#endif
