#ifndef LISTAS_H
#define LISTAS_H

#include "tipos.h"

//inicializar
void inicializar_lista_peixes(controle_lista_peixe_t *peixes);
void inicializar_lista_clientes(controle_lista_clientes_t *clientes);
void inicializar_lista_vendas(controle_lista_vendas_t *vendas);

//criar informação
peixe_t criar_novo_peixe();
clientes_t criar_novo_cliente();
vendas_t criar_novo_venda();

//criar nó

no_peixe_t *criar_novo_no_peixe(peixe_t peixe);
no_clientes_t *criar_novo_no_cliente(clientes_t clientes);
no_venda_t *criar_novo_no_venda(vendas_t venda);

//inseri no na lista

void incerir_no_lista_peixe(controle_lista_peixe_t *contole, no_peixe_t *no_peixe);
void incerir_no_lista_cliente(controle_lista_cliente_t *contole, no_clientes_t *no_clientes);
void incerir_no_lista_venda(controle_lista_venda_t *contole, no_venda_t *no_venda);


#endif