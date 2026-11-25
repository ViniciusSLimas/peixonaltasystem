#include "..\include\menu.h"
#include "..\include\lista.h"
int main(){

    controle_lista_peixe_t lista_peixe;
    controle_lista_clientes_t lista_clientes;
    controle_lista_vendas_t lista_vendas;

    //menus
    int opc_principal, opc_peixe, opc_clientes, opc_vendas;

    do{
        opc_principal= menus_principal();
        switch (opc_principal){
            case 1: do{
                    opc_peixe=menus_extoque();
                        switch (opc_peixe){
                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                        case 5:
                        break;

                    }
                }while(opc_peixe !=0);
            break;
            case 2: do{
                opc_clientes=menus_clientes();
                    switch (opc_clientes){
                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                        case 5:
                        break;
                    }
                }while(opc_clientes !=0);
            break;
            case 3: do{
                opc_vendas=menus_vendas();
                    switch (opc_peixe){
                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                        case 5:
                        break;
                    }
                }while(opc_vendas !=0);
            break;

        }
    }while (opc_principal !=0);





    return 0;
}