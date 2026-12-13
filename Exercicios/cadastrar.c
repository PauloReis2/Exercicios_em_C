//codigo para cadastrar produtos utilizando arquivos para salvar
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct armazem{
	char nome[40];
	int codigo;
};
void guardar(struct armazem estante[], int qtd);
void ver(struct armazem estante[]);
void fechar();

int main(){
	struct armazem estante[40];
	int op = 0, qtd = 0;
	
	do{
		printf("\n-------------------------\n");
		printf("PROGRAMA DE ARMAZENAMENTO\n");
		printf("---------------------------\n");
		printf("1. Cadastrar\n");
		printf("2. Ver produtos cadastrados\n");
		printf("3. Sair\n");
		scanf("%d", &op);
		getchar();
		
		switch(op){
			case  1:
				printf("Digite a quantidade de itens que vai cadastrar:\n");
				scanf("%d", &qtd);
				getchar();
				
				guardar(estante, qtd);
				break;
			case 2:
				ver(estante);
				break;
			case 3:
				printf("ATE MAIS\n");
				fechar();		
		}
	}while(op != 3);
	return 0;
}
void guardar(struct armazem estante[], int qtd){
	int i;
	FILE *arq;
	
	for(i = 0; i < qtd; i++){
		printf("Digite o nome do produto que vai armazenar:\n");
		fgets(estante[i].nome, 50, stdin);
		estante[i].nome[strcspn(estante[i].nome,"\n")] = '\0';
			
		printf("Digite o codigo do produto que vai armazenar:\n");
		scanf("%d", &estante[i].codigo);
		getchar();
	}
//arquivo a, pra salvar sem apagar os dados ja cadastrados	
	arq = fopen("estoque.txt", "a");
	if(arq == NULL){
		printf("ERRO NA ABERTURA DO ARQUIVO\n");
		exit(1);
	}
	for(i = 0; i < qtd; i++){
		fprintf(arq, "Nome: %s| Codigo: %d\n", estante[i].nome, estante[i].codigo);
	}
	fclose(arq);
}
void ver(struct armazem estante[]){
	FILE *arq;
	char linha[200];
//arquivo r, para ler os dados salvos no arquivo
	arq = fopen("estoque.txt", "r");
	if(arq == NULL){
		printf("DADOS NAO ENCONTRADOOS");
		exit(1);
	}
	while(fgets(linha, 200, arq)!= NULL){
		printf("%s", linha);
	}
	fclose(arq);

}
void fechar(){
	printf("((((FECHANDO))))\n");
	system("pause");
}