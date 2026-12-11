//essa é uma lista de cadastro de alunos, usei para treinar alocação de memoria e arquivos
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct aluno{
    int matricula;
    char nome[50];
    float nota;
};
int main(){
    struct aluno *lista_temp = NULL;
    struct aluno *lista = NULL;
    int qtd = 0, i, extras = 0, op = 0, buscar = 0;
    char mais;
    FILE *arquivo;
	
	do{
		printf("Sistema de cadastros de alunos\n");
		printf("1. Cadastrar\n");
		printf("2. Buscar\n");
		printf("3. Ver cadastros\n");
		printf("4. Sair\n");
		scanf("%d", &op);
		getchar();
		
		switch(op){
			
			case 1:
  				printf("Digite a quantidade de alunos que vai cadastrar:\n");
    			scanf("%d", &qtd);
				getchar();
				
    			if(qtd > 0){
        			lista = malloc(qtd*sizeof(struct aluno));
        			if(lista == NULL){
            			printf("ERRO\n");
            			exit(1);
        			}
        			for(i = 0; i < qtd; i++){
            			printf("Digite o numero de matricula do aluno %d:\n", i + 1);
            			scanf("%d", &lista[i].matricula);
            			printf("Digite o nome do aluno %d:\n", i + 1);
            			getchar();
            			fgets(lista[i].nome, 50, stdin);
            			lista[i].nome[strcspn(lista[i].nome, "\n")] = '\0';
            			printf("Digite a nota do aluno %d:\n", i + 1);
            			scanf("%f", &lista[i].nota);
        			}
        			printf("Precisa cadastrar mais alunos que o esperado\n");
        			printf("+. sim\n-.nao\n");
        			scanf(" %c", &mais);

        			if(mais == '+'){
            			printf("Digite quantos mais cadastros voce quer:\n");
            			scanf("%d", &extras);

            		lista_temp = realloc(lista, (qtd+extras)*sizeof(struct aluno));
            		if(lista_temp == NULL){
                		printf("ERRO\n");
                		exit(1);
            		}
            		lista = lista_temp;

            		for(i = qtd; i < qtd+extras; i++){
                		printf("Digite o numero de matricula do aluno %d: \n", i + 1);
                		scanf("%d", &lista[i].matricula);
                		getchar();
                		printf("Digite o nome do aluno %d:\n", i + 1);
                		fgets(lista[i].nome, 50, stdin);
                		lista[i].nome[strcspn(lista[i].nome, "\n")] = '\0';
                		printf("Digite a nota do aluno %d:\n", i + 1);
                		scanf("%f", &lista[i].nota);
            		}
            		qtd = qtd + extras;

        			}else{
            			printf("OK, MATRICULAS CONCLUIDAS COM SUCESSO\n");
        			}

    			}
    			arquivo = fopen("alunos.txt", "w");
    			if(arquivo == NULL){
        			printf("ERRO AO ABRIR O ARQUIVO\n");
        			exit(1);
    			}
    			for(i = 0; i < qtd; i++){
        			fprintf(arquivo, "MATRICULA: %d| NOME: %s| NOTA: %.2f\n", lista[i].matricula, lista[i].nome, lista[i].nota);
    			}
    			fclose(arquivo);
    	    	break;
    	    
    	    case 2:
    	    	printf("Digite o numero de matricula do aluno que deseja buscar:\n");
    	    	scanf("%d", &buscar);
    	    	//aqui eu nao estava comseguindo encontrar a matricula entao fiz esse teste pra saber se estava cadastrando corretamente
				//acontece que eu estava liberando a memoria no fim do case 1, passei o free para o fim do codigo e deu certo
    	    	for(i = 0; i < qtd; i++){
    	    		if(lista[i].matricula == buscar){
    	    			printf("\nMatricula: %d| Nome: %s| Nota: %.2f\n", lista[i].matricula, lista[i].nome, lista[i].nota);
    	    			break;
					}
				}
			break;
			
			case 3:
				for(i = 0; i < qtd; i++){
					printf("Matricula: %d| Nome: %s| Nota: %.2f|\n", lista[i].matricula, lista[i].nome, lista[i].nota);
				}
			break;
			
			case 4:
				printf("((((((SAINDO))))))");
				system("pause");
		}
	}while(op != 4);
	free(lista);
	return 0;
}
