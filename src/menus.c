#include "../include/menus.h"
#include <stdio.h>

int menus_principal(){
    int opcao;

    printf("versão 001\n");
    printf("-----------\n");
    printf("1.estoque \n");
    printf("2.clientes \n");
    printf("3.vendas \n");
    printf("0.sair do programa \n");
    printf("------------------");
    printf("Qual opição: ");
    scanf("%i",&opcao);

    return 0;
}
int menus_extoque(){
    int opcao;

    printf("Menus estoque\n");
    printf("-----------\n");
    printf("1.incluir item\n");
    printf("2.excluir item\n");
    printf("3.Consutas item por espécie \n");
    printf("4.listas itens em estoque \n");
    printf("5.listas itens com estoque abaixo de um valor \n");
    printf("0.retornar a menu principal\n");
    printf("------------------");
    printf("Qual opição: ");
    scanf("%i",&opcao);
    getchar();

    return 0;
}
int menus_clientes(){int opcao;

    printf("Menus clientes\n");
    printf("-----------\n");
    printf("1.incluir cliente\n");
    printf("2.excluir cliente\n");
    printf("3.listar clientes por cadastros \n");
    printf("4.consutas clientes por nome \n");
    printf("5.listar clientes ativos \n");
    printf("0.retornar a menu principal\n");
    printf("------------------");
    printf("Qual opição: ");
    scanf("%i",&opcao);
    getchar();
}
int menus_vendas(){

    printf("Menus vendas\n");
    printf("-----------\n");
    printf("1.incluir venda\n");
    printf("2.listar vendas por cliente\n");
    printf("3.listar todas as vendas \n");
    printf("4.listar vendas por especie \n")
    printf("0.retornar a menu principal\n");
    printf("------------------");
    printf("Qual opição: ");
    scanf("%i",&opcao);
    getchar();
}
