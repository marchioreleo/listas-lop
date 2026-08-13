#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int matriz[5][5];
	
	srand(time(NULL));
	
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
			matriz[i][j] = rand() % 101;
		}
	}
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
		printf("%d ", matriz[i][j]);
	}
}
}