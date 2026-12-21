#include<stdio.h>
#include "fila.h"

int main(void){
	int spv = 10; //senhas por vez
	int i, senha;
	fila* f = memoria();
	
	for(i = 0; i < spv; i++){
		printf("Digite a senha chamada:\n");
		scanf("%d", &senha);
		
		inserir(f,senha);
	}
	
 	while(!vazio(f)){
 		printf("Senha:%d\n",retirar(f));
	 }
	 
	 liberar(f);
	 return 0;
}