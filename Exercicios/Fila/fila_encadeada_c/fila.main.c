#include<stdio.h>
#include "fila.h"

int main(void){
	cont* c = memoria();
	
	inserir(c,10);
	inserir(c,20);
	inserir(c,30);
	apagar(c);
	apagar(c);
	apagar(c);
	apagar(c);
	inserir(c,40);
	exibir(c);
	liberar(c);
	
	return 0;
}