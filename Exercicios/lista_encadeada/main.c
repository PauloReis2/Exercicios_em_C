#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

int main(void){
	controlador* c = memoria();
	
	inserir_inicio(c,10);
	inserir_inicio(c,20);
	inserir_inicio(c,30);
	inserir_inicio(c,40);
	inserir_inicio(c,50);
	inserir_inicio(c,60);
	
	imprimir_lista(c);
	liberar_tudo(c);
	
	return 0;
}