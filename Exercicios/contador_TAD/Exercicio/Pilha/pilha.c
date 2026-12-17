#include<stdlib.h>
#include<stdio.h>
#include "pilha.h"

struct pilha{
	int dados[10];
	int posicao;
};
pilha* memoria(void){
	pilha* p = malloc(sizeof(pilha));
	p->posicao = -1;
	return p;
}
void push(pilha* p, int valor){
	if(cheio(p)){
		printf("Pilha Cheia, nao empilha mais\n");
		return;
	}
	p->posicao++;
	p->dados[p->posicao] = valor;
}
int pop(pilha* p){
	if(vazio(p)){
		printf("Pilha Vazia\n");
		return - 1;
	}
	int temp = p->dados[p->posicao];
	p->posicao--;
	return temp;
}
int vazio(pilha* p){
	return p->posicao == -1; 
}
int cheio(pilha* p){
	return p->posicao == 9;
}
void liberar(pilha* p){
	free(p);
}