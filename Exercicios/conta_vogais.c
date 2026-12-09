#include<stdio.h>
#include<string.h>

int main(){
    char frase[30];
    int vogais = 0;
    
    printf("Digite uma frase:\n");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    for(int i = 0; frase[i] != '\0'; i++){
        if(frase[i] == 'a' || frase[i] == 'e' || frase[i] == 'i'|| frase[i] == 'o' || frase[i] == 'u' ||
            frase[i] == 'A' || frase[i] == 'E' || frase[i] ==  'I' || frase[i] == 'O' || frase[i] == 'U'){
                vogais++;
            }
    }
    printf("Quantidade de vogais: %d|| Quantidade de letras: %zu", vogais, strlen(frase));
    return 0;
}