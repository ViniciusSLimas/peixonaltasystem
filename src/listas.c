#include "../include/listas.h"
#include "../include/ultls.h"
#include <stdlib.h>
#include <stdio.h>

void inicializar_lista_peixes(controle_lista_peixe_t *peixes){
    peixes->primeiro = NULL;
    peixes->ultimo = NULL;
}
void inicializar_lista_clientes(controle_lista_clientes_t *clientes){
    clientes->primeiro = NULL;
    clientes->ultimo = NULL;
}
void inicializar_lista_vendas(controle_lista_venda_t *vendas){
    vendas->primeiro = NULL;
    vendas->ultimo = NULL;
}

//criar informação
peixe_t criar_novo_peixe(){
    peixe_t peixe;

    printf("qual o id:");
    scanf("%i",&peixe.id);

    printf("qual a especie: ");
    fgets(peixe.especie, T_STR, stdin);

    printf("qual estoque: ");
    scanf("%f",&peixe.qtd_estoque);

    printf("qual valor em KG: ");
    scanf("%f",&peixe.vlr_unitario);

    return peixe;
}
clientes_t criar_novo_cliente(){
    clientes_t cliente;

    printf("qual o id:");
    scanf("%i",&cliente.id);

    printf("qual o nome: ");
    fgets(cliente.nome, T_STR, stdin);
    retirar_entar(cliente.nome);
    formatar_maiusculo(cliente.nome);

    printf("Telefone: ");
    fgets(cliente.telefone, T_STR, stdin);
    retirar_entar(cliente.telefone);

    cliente.status=true;    //ativo


    return cliente;

}
vendas_t criar_novo_venda(){

    vendas_t venda;

    return venda;
}

//criar nó

no_peixe_t *criar_novo_no_peixe(peixe_t peixe){

    no_peixe_t *novo_no =NULL;

    novo_no = malloc(sizeof(no_peixe_t));

    novo_no->peixe=peixe;
    novo_no->prox=NULL;

    return novo_no;
}
no_clientes_t *criar_novo_no_cliente(clientes_t clientes){
    no_clientes_t *novo_no =NULL;

    novo_no = malloc(sizeof(no_clientes_t));

    novo_no->clientes=clientes;
    novo_no->prox=NULL;

    return novo_no;
}
no_venda_t *criar_novo_no_venda(vendas_t venda)[
    no_venda_t *novo_no =NULL;

    novo_no = malloc(sizeof(no_venda_t));

    novo_no->venda=venda;
    novo_no->prox=NULL;

    return novo_no;
]

//inseri no na lista

void incerir_no_lista_peixe(controle_lista_peixe_t *contole, no_peixe_t *no_peixe){

    if (!contole->primeiro && !contole->ultimo){
        consutas->primeiro = contole->ultimo = no_peixe;
        
    }else{
        contole->ultimo->prox=no_peixe;
    }

}
void incerir_no_lista_cliente(controle_lista_cliente_t *contole, no_clientes_t *no_clientes){

    if (!contole->primeiro && !contole->ultimo){
        consutas->primeiro = contole->ultimo = no_clientes;
        
    }else{
        contole->ultimo->prox=no_clientes;
    }

}
void incerir_no_lista_venda(controle_lista_venda_t *contole, no_venda_t *no_venda){

    if (!contole->primeiro && !contole->ultimo){
        consutas->primeiro = contole->ultimo = no_venda;
        
    }else{
        contole->ultimo->prox=no_venda;
    }

}