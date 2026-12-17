#include<stdio.h>
#include "fila.h"

int main(void){
	int senha, i, qtd;
	fila* f = memoria();
	
	printf("Digite a quantidade de senhas necessarias\n");
	scanf("%d", &qtd);
	
	for(i = 0; i < qtd; i++){
		printf("senha para testar a fila\n");
		scanf("%d", &senha);
		
		inserir(f,senha);
	}
	while(!vazio(f)){
		printf("Numero de senha:%d\n", retirar(f));
	}
	
	liberar(f);
    return 0;
}