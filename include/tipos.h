#ifndef TIPOS_H
#define TIPOS_H

#include <stdbool.h>
#include <stdint.h>

#define T_STR 100
typedef char string[T_STR];
//peixe
typedef struct peixe{
    uint8_t id;
    string especie;
    float qtd_estoque:
    float vlr_unitario;
}peixe_t;

//no peixe
typedef struct no_peixe{
    peixe_t peixe;
    struct no_peixe *prox;
}no_peixe_t;

//cliente
typedef struct cliente{
    uint8_t id;
    string nome;
    string telefone;
    bool status;
}cliente_t;

//no cliente
typedef struct no_cliente{
    cliente_t ;
    struct no_cliente *prox;
}no_cliente_t;

//vendas
typedef struct venda{
    uint8_t id;
    uint8_t id_cliente;
    uint8_t id_peixe;
    float quantidade;
    float custo;
}venda_t;

//no venda
typedef struct no_venda{
    venda_t venda;
    struct no_venda *prox;
}no_vendas_t;

//controle lista peixes
typedef struct controle_lista_peixe{
    no_peixe_t *principal;
    no_peixe_t *ultimo;
}controle_lista_peixe_t;

//controle lista cliente
typedef struct controle_lista_cliente{
    no_cliente_t *principal;
    no_cliente_t *ultimo;
}controle_lista_cliente_t;

//controle lista venda
typedef struct controle_lista_vendas{
    no_venda_t *principal;
    no_venda_t *ultimo;
}controle_lista_vendas_t;

#endif