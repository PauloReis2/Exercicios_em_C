//nesse exercicio vou calcular a media de uma quantia de noatas colocadas pelo usuario
#include<stdio.h>
#include<stdlib.h>

void calcular_media(float *nota, int qtd, float *media);

int main(){
    int qtd = 0;
    float *nota = NULL;
    float media = 0.0f;

    printf("Digite a quantidade de notas que vai lancar:\n");
    scanf("%d", &qtd);

    if(qtd > 0){
        nota = malloc(qtd*sizeof(float));
        calcular_media(nota, qtd, &media);
    }
    return 0;
}
void calcular_media(float *nota, int qtd, float *media){
    int i;
    float temp = 0;

    for(i = 0; i < qtd; i++){
        printf("Digite a nota %d:\n", i+1);
        scanf("%f", &nota[i]);
        temp += nota[i];
    }
    *media = temp / qtd;
    printf("A media: %.2f", *media);
}