#include <stdio.h>
void main(){
	int n;
	printf("Digite um numero:\n");
	scanf("%d", &n);
	
	if (n > 0){
		printf("Seu numero é positivo");
	}else if (n < 0){
		printf("Seu numero é negativo");
	}else{
		printf("Seu numero é 0");
	}
}