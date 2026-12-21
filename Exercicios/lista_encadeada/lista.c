#include<stdlib.h>
#include<stdio.h>
#include "lista.h"

struct no{
	int valor;
	no* proximo;
};
struct controlador{
	no* lista;
};

controlador* memoria(void){
	controlador* lista = malloc(sizeof(controlador));
	lista->lista = NULL;
	return lista;
}
void inserir_inicio(controlador* cont, int valor){
	no* novo = malloc(sizeof(no));
	novo->valor = valor;
	novo->proximo = cont->lista;
	cont->lista = novo;
}
void imprimir_lista(controlador* cont){
	no* temp = cont->lista;
	while(temp != NULL){
		printf("%d\n", temp->valor);
		temp = temp->proximo;
	}
}
void remover_inicio(controlador* cont){
	if(cont->lista == NULL){
		return;
	}
	no* temp = cont->lista;
	cont->lista = temp->proximo;
	free(temp);
}
void liberar_tudo(controlador* cont){
	no* temp = cont->lista;
	while(temp != NULL){
		no* temp2 = temp->proximo;
		free(temp);
		temp = temp2;
	}
	free(cont);
}