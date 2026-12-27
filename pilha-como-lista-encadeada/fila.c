#include<stdlib.h>
#include "fila.h"

void memoria(cont* cont){
	cont->topo = NULL;
}
void inserir(cont* cont, int valor){
	caixa* caixinha = malloc(sizeof(caixa));
	caixinha->elemento = valor;
	caixinha->proximo = cont->topo;
	cont->topo = caixinha;
}
int apagar(cont* cont){
	int valor;
	caixa* caixinha = cont->topo;
	cont->topo = caixinha->proximo;
	valor = caixinha->elemento;
	
	free(caixinha);
	return valor;
}
int vazia(cont* cont){
	return cont->topo == NULL;
}

