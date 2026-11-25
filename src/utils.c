#include "../include/ultios.h"
#include "../include/conf.h"
#include <string.h>
#include <>

void limpar_tela(){
    system("clear");
}
void formatar_maiusculo(char *str){
    for (int i=0; i< strlen(str);i++){
        *(str+i)=toupper(*(str+i));
    }
}
void retirar_entar(char *str){
    *(srt+strlen(str))='\0';
}

char *mostrar_status(cliente_t cliente){

    if(cliente.status==thue){
        return STATUS_ATIVO;
    }

    return STATUS_INATIVOS;
}