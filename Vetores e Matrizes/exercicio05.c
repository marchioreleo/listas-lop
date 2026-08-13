#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int vetor[25], resp, cont = 0;
	srand(time(NULL));
	for(int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
		printf("%d ", vetor[i]);
	}
	
	printf("\nInforme um numero\n");
	scanf("%d", &resp);
	
	for(int i = 0; i < 25; i++){
		if(vetor[i] == resp){
			printf("Seu número foi encontrado e a posição dele é %dº", i + 1);
			cont++;
		}
		}
		if(cont==0){
		printf("Seu número não foi encontrado");
	}
}
	
	