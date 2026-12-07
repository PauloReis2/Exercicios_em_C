//neste exercicio vou criar uma calculadora simples utilizando modularização 
#include<stdio.h>
#include<stdlib.h>

float soma(float a, float b);
float sub(float a, float b);
float mult(float a, float b);
float dividir(float a, float b);

int main(){
    float num1 = 0, num2 = 0;
    float resultado = 0;
    char op;

    printf("Digite o operador\n");
    scanf(" %c", &op);
    
    printf("Digite o primeiro numero para fazer a operacao: \n");
    scanf(" %f", &num1);

    printf("Digite o segundo numero para a operacao: \n");
    scanf(" %f", &num2);

    switch(op){
        case '+':
            resultado = soma(num1, num2);
            printf("Resultado: %.1f\n", resultado);
               break;
        case '-':
            resultado = sub(num1, num2);
            printf("Resultado: %.1f\n", resultado);    
            break;
        case '*':
            resultado = mult(num1, num2);
            printf("Resultado: %.2f\n", resultado);
            break;
        case '/':
            if(num2 == 0){
                printf("Divisao por zero\n");
            }else{
                resultado = dividir(num1, num2);
                printf("Resultado: %.2f\n", resultado);
            }
            break;
        default:
            printf("OPERADOR INVALIDO\n");
            break;
    }   
return 0;
}
float soma(float a, float b){
    return a + b;
}
float sub(float a, float b){
    return a - b;
}
float mult(float a, float b){
    return a * b;
}
float dividir(float a, float b){
    return a / b;
}

