#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(UTF8_CP);
	int vetor[25], maior = 0, pos = 0;
	srand(time(NULL));
	for(int i = 0; i < 25; i++){
		vetor[i] = rand() % 25;
	}
	for(int i = 0; i < 25; i++){
		printf("%d ", vetor[i]);
		if(vetor[i] > maior){
		maior = vetor[i];
		pos = i + 1;
	}
	}
	printf("O maior numero is %d e a position que ele se encontra is %dº", maior, pos);
}