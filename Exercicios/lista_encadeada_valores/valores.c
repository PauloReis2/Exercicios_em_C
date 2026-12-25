#include<stdlib.h>
#include<stdio.h>
#include "valores.h"

struct valor{
	int valor;
	valor* proximo;
};
struct cont{
	valor* inicio;
};
cont* memoria(void){
	cont* men = malloc(sizeof(cont));
	men->inicio = NULL;
	return men;
}
void inserir(cont* temp, int numero){
	valor* v = malloc(sizeof(valor));
	v->valor = numero;
	v->proximo = temp->inicio;
	temp->inicio = v;
}
int apagar(cont* temp){
	valor* v = temp->inicio;
	if(vazio(temp)){
		printf("VAZIO, INSIRA VALOR\n");
		return -1;
	}
	int variavel = v->valor;
	temp->inicio = v->proximo;
	free(v);
	return variavel;
}
void exibir(cont* temp){
	valor* v = temp->inicio;
	while(v != NULL){
		printf("Valor: %d\n",v->valor);
		v = v->proximo;
	}
}
int vazio(cont* temp){
	return temp->inicio == NULL;	
}
void liberar(cont* temp){
	while(!vazio(temp)){
		apagar(temp);
	}
	free(temp);
}