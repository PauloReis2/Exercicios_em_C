#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct aluno{
    int matricula;
    char nome[50];
    float nota;
};
int main(){
    struct aluno *lista_temp;
    struct aluno *lista;
    int qtd, extras = 0, i;
    char mais;
    FILE *arquivo;
    
    printf("Digite a quantidade de alunos que vai cadastrar:\n");
    scanf("%d", &qtd);

    if(qtd > 0){
        lista = malloc(qtd*sizeof(struct aluno));
        if(lista == NULL){
            printf("ERRO\n");
            exit(1);
        }
        for(i = 0; i < qtd; i++){
            printf("Digite o numero de matricula do aluno %d:\n", i + 1);
            scanf("%d", &lista[i].matricula);
            getchar();
            printf("Digite o nome do aluno %d:\n", i + 1);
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
            printf("OK, saindo");
            system("pause");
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

    free(lista);
    return 0;
}
