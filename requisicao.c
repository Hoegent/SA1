#include <stdio.h>
#include <string.h>
#include "requisicao.h"

/* Cria e retorna uma Requisicao preenchida */
Requisicao requisicao_criar(const char *nome, int codigo, const char *procedimento) {
    Requisicao r;
    strncpy(r.nome_paciente,        nome,        sizeof(r.nome_paciente) - 1);
    strncpy(r.codigo_procedimento,  procedimento, sizeof(r.codigo_procedimento) - 1);
    r.nome_paciente[sizeof(r.nome_paciente) - 1]             = '\0';
    r.codigo_procedimento[sizeof(r.codigo_procedimento) - 1] = '\0';
    r.codigo_inscricao = codigo;
    return r;
}

/* Exibe os dados de uma Requisicao */
void requisicao_exibir(const Requisicao *r) {
    printf("  Paciente  : %s\n", r->nome_paciente);
    printf("  Inscricao : %d\n", r->codigo_inscricao);
    printf("  Procedimento: %s\n", r->codigo_procedimento);
}
