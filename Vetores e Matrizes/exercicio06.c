#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int matriz[5][5], pos, resp;
	
	
	srand(time(NULL));
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
			matriz[i][j] = rand() % 101;
			printf("%d\t", matriz[i][j]);
		}
		printf("\n");
	}
	for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
			matriz[i][j];
			printf("\nInforme um número");
			scanf("%d", &resp);
			printf("Seu número foi encontrado e está na coluna %d e na linha %d", j + 1, i + 1);
	}
	
}
}