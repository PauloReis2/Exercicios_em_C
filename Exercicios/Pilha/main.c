#include<stdio.h>
#include "pilha.h"

int main(void){
	int valor, i, quantidade;
	pilha* p = memoria();
	
	printf("Qual quantidade vai empilhar:\n");
	scanf("%d", &quantidade);
	
	for(i = 0; i < quantidade; i++){
		printf("Digite o valor\n");
		scanf("%d", &valor);
		push(p, valor);
	}
	
	while(!vazio(p)){
		printf("%d\n", pop(p));
	}

	liberar(p);
	return 0;
}