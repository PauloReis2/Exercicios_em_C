#include<stdlib.h>
#include<stdio.h>
#include "fila.h"

struct fila{
	int anterior;
	int proximo;
	int total;
	int valores[10];
};

fila* memoria(void){
	fila* f = malloc(sizeof(fila));
	f->anterior = 0;
	f->proximo = 0;
	f->total = 0;
	return f;
}
void inserir(fila* f, int senha){
	if(cheio(f)){
		printf("Fila Cheia\n");
		return;
	}
	f->valores[f->proximo] = senha;
	f->proximo = (f->proximo +1) % 10;
	f->total++;
}
int retirar(fila* f){
	if(vazio(f)){
		printf("Fila vazia\n");
		return -1;
	}
	int senha = f->valores[f->anterior];
	f->anterior = (f->anterior +1) % 10;
	f->total--;
	return senha;
}
int vazio(fila* f){
	return f->total == 0;
}
int cheio(fila* f){
	return f->total == 10;
}
void liberar(fila* f){
	free(f);
}