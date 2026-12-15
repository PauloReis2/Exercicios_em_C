
#include<stdio.h>
#include"contador.h"

struct contador{
	int total;
};
cont* memoria(void){
	cont* portaria = malloc(sizeof(cont));
	portaria -> total = 0;
	return portaria;
}
void incre(cont* portaria){
	portaria -> total++;
}
void decre(cont* portaria){
	if(portaria -> total > 0){
		portaria -> total--;
	}
}
int tot(cont* portaria){
	return portaria -> total;
}
void liberar(cont* portaria){
	free(portaria);
	
}