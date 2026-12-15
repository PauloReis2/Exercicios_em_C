#include<stdio.h>
#include"contador.h"

int main(void){
	cont* portaria = memoria();
	
	incre(portaria);
	incre(portaria);
	printf("Total depois de duas entradas: %d\n", tot(portaria));
	
	decre(portaria);
	printf("Total depois de uma saida: %d\n", tot(portaria));
	
	decre(portaria);
	decre(portaria);
	printf("Total tentando decrementar abaixo de zero: %d\n", tot(portaria));
	
	liberar(portaria);
	return 0;
}