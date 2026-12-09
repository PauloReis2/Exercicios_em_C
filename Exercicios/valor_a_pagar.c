//programa de descontos de quinze para dinheiro e dez para cartao
#include<stdio.h>
#include<stdlib.h>

void card(float card, float valor);
void dindim(float dindim, float valor);

int main(){
    float valor = 0.0f;
    float cartao = 0.0f, dinheiro = 0.0f;
    int opcao;

    printf("Digite o valor a ser pago\n");
    scanf("%f", &valor);

    printf("===ESCOLHA COMO VAI PAGAR===\n");
    printf("1. Cartao\n");
    printf("2. Dinheiro\n");
    scanf("%d", &opcao);

    switch(opcao){

        case 1:
            printf("Escolheu cartao\n");
            card(cartao, valor);
            break;
        case 2:
            printf("Escolheu dinheiro\n");
            dindim(dinheiro, valor);
            break;
        default:
            printf("Comando invalido\n");
            break;
            
    }
    return 0;
}
void card(float cartao, float valor){
    cartao = cartao + (valor * 0.90);
    printf("Desconto de dez por cento para cartao\n");
    printf("Valor com desconto: %.2f", cartao);   
}
void dindim(float dindim, float valor){
    dindim = dindim + (valor * 0.85);
    printf("Desconto de quinze por cento para dinheiro\n");
    printf("Valor com desconto: %.2f", dindim);
}