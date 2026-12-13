#include<stdio.h>

int main(){
	int num[5], i, j, temp = 0;
	
	for(i = 0; i < 5; i++){
		printf("Digite os valores do vetor:\n");
		scanf("%d", &num[i]);
		printf("---------------------------\n");
	}
	for(i = 0; i < 4; i++){
		for(j = 0; j < 4; j++){
			if(num[j] > num[j +1]){
				temp = num[j];
				num[j] = num[j +1];
				num[j +1] = temp;
			}
		}
	}
	for(i = 0; i < 5; i++){
		printf("%d\n", num[i]);
	}
	return 0;
}