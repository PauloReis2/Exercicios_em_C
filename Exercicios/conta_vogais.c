#include<stdio.h>
#include<string.h>

int main(){
    char frase[30];
    int vogais = 0, palavras = 0, i, letras = 0;
    
    printf("Digite uma frase:\n");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    for(i = 0; frase[i] != '\0'; i++){
        if(frase[i] == 'a' || frase[i] == 'e' || frase[i] == 'i'|| frase[i] == 'o' || frase[i] == 'u' ||
            frase[i] == 'A' || frase[i] == 'E' || frase[i] ==  'I' || frase[i] == 'O' || frase[i] == 'U'){
                vogais++;
            } 	
			if(frase[i] != ' '){
        		letras++;
		}
    }
    for(i = 0; frase[i] != '\0'; i++){
    	if(frase[i] != ' ' && (i == 0 || frase[i-1] == ' ')){
    		palavras++;
		}
	  
	}
    printf("Quantidade de vogais: %d|| Quantidade de letras: %d|| Quantidade de palavras: %d", vogais, letras, palavras);
    return 0;

}