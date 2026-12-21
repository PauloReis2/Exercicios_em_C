#include<stdio.h>
#include<stdlib.h>
#include "fila.h"

struct fila{
	int pessoa[10];
	int anterior;
	int proximo;
	int total;
};

fila* memoria(void){
	fila* f = malloc(sizeof(fila));
	f->anterior = 0;
	f->proximo  = 0;
	f->total    = 0;
	
	return f;
}
void inserir(fila* f, int senha){
	if(cheio(f)){
		printf("FILA CHEIA...\nAGUARDE...\n");
		return;
	}
	f->pessoa[f->proximo] = senha;
	f->proximo =(f->proximo +1) % 10;
	f->total++;
}
int retirar(fila* f){
	if(vazio(f)){
		printf("FILA VAZIA...\nCHAMAREMOS EM BREVE...\n");
		return -1;
	}
	int senha = f->pessoa[f->anterior];
	f->anterior =(f->anterior +1) % 10;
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