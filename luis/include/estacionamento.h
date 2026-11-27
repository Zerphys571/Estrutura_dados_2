#ifndef ESTACIONAMENTO_H
#define ESTACIONAMENTO_H

typedef struct // estrutura da Árvore AVL
{
    No *    esq;
    No *    dir;
    int     altura;
    double  chave; // chave será o tamanho do veículo no nó
} No;

struct estacionamento
{
    double  metros = 0;
    No *    vagas_disponiveis;
    No *    vagas_estacionamento;
};

typedef estacionamento Estacio;

#endif