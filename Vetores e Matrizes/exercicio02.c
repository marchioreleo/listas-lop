#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int vetor[25];
	srand(time(NULL));
	for(int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
	}
	for(int i = 0; i < 25; i++){
		printf("%d ", vetor[i]);
	}
}
