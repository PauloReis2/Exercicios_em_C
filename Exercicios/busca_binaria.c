#include<stdio.h>

int main(){
	int inicio = 0, fim = 9, procurado = 0; 
	int num[10] = {2,5,8,12,16,23,38,45,56,72};
	int meio = 0, achou = 0;
	
	printf("Qual numero procurado no vetor\n");
	scanf("%d", &procurado);
	
	while(inicio <= fim){
		meio = (inicio + fim)/2;
		if(num[meio] < procurado){
			inicio = meio +1;
		}
		if(num[meio] > procurado){
			fim = meio -1;
		}
		if(num[meio] == procurado){
			achou++;
			printf("Esse numero %d foi achado na posicao: %d\n", num[meio], meio);
			break;
		}
	}
	if(achou == 0){
			printf("O numero que voce procura  nao esta neste vetor\n");
	}
	return 0;
}