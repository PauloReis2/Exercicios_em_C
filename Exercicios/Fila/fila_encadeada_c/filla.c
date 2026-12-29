#include<stdlib.h>
#include<stdio.h>
#include "fila.h"

struct fila{
	int posicao;
	fila* proximo;
};
struct cont{
	struct fila* inicio;
    struct fila* fim;
};

cont* memoria(void){
	cont* c = malloc(sizeof(cont));
	c->inicio = NULL;
	c->fim 	  = NULL;
	
	return c;
}
void inserir(cont* c, int valor){
	fila* f = malloc(sizeof(fila));
	f->posicao = valor;
	f->proximo = NULL;
	
	if(c->inicio == NULL){
		c->inicio = f;
		c->fim = f;
	}else{
		c->fim->proximo = f;
		c->fim = f;
	}
}
void exibir(cont* c){
	fila* f = c->inicio;
	
	while(f != NULL){
		printf("%d\n", f->posicao);
		f = f->proximo;
	}
}
int vazio(cont* c){
	return c->inicio == 0;
}
void apagar(cont* c){
	fila* f = c->inicio;
	
	if(c->inicio == NULL){
		printf("VAZIO\n");
	}else{
		int elemento = c->inicio->posicao;
		c->inicio = c->inicio->proximo;
		if(c->inicio == NULL){
			c->fim = NULL;
		}
		free(f);
	}
}
void liberar(cont* c){
	
	while(!vazio(c)){
		apagar(c);
	}
	free(c);
	printf("MEMORIA LIBERADA\n");
}