#include<stdio.h>
#include "fila.h"

int main(void){
	int valor, cd, i;
	char op;
	cont con;
	
	memoria(&con);
	
	printf("Digite os valores:\n");
	scanf("%d", &valor);
	inserir(&con, valor);
	
	printf("Para digitar mais valores pressione + ou - para fechar\n");
	scanf(" %c", &op);
	
	switch(op){
		case '+':
			printf("digite numericamente quantos mais valores vai inserir\n");
			scanf("%d", &cd);
			
			for(i = 0; i < cd; i++){
				printf("Insira o valor\n");
				scanf("%d", &valor);
				inserir(&con, valor);
			}
		case '-':
			printf("Saindo entao...\n");
			system("pause");
	}
	while(!vazia(&con)){
		printf("%d\n", apagar(&con));
	}
	return 0;
}
