#include<stdio.h>
#include "valores.h"

int main(void){
	cont* c = memoria();
	int numero, qtd, i;
	
	printf("Digite a quantidade de numeros que vai inserir\n");
	scanf("%d", &qtd);
	
	for(i = 0; i < qtd; i++){
		printf("DIGITE O VALOR\n");
		scanf("%d", &numero);
		inserir(c,numero);
	}
	apagar(c);	
	exibir(c);
	liberar(c);
	
	return 0;
}