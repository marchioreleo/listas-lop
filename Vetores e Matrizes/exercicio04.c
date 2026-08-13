#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int matriz[5][5], menor, posi, posj;
	
	srand(time(NULL));
	
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
			matriz[i][j] = rand() % 101;
		}
		menor = matriz[0][0], posi = 0, posj = 0;
	}
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
		printf("%d ", matriz[i][j]);
		if(matriz[i][j]<menor){
			printf("%d ", matriz[i][j]);
			menor = matriz[i][j];
			posi = i + 1;
			posj = j + 1;
		}
	}
	printf("o menor e %d e a posicao %d %d\n", menor, posi, posj);
}
}