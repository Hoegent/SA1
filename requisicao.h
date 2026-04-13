#ifndef REQUISICAO_H
#define REQUISICAO_H

/* Entidade que representa uma requisição de saúde */
typedef struct {
    char nome_paciente[40];
    int  codigo_inscricao;
    char codigo_procedimento[10];
} Requisicao;

/* Cria e retorna uma Requisicao preenchida */
Requisicao requisicao_criar(const char *nome, int codigo, const char *procedimento);

/* Exibe os dados de uma Requisicao */
void requisicao_exibir(const Requisicao *r);

#endif
