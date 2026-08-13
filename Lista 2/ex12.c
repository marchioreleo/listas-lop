#include <stdio.h>
void main(){
	int idade;
	printf("Informe a sua idade:\n");
	scanf("%d", &idade);
	
	if (idade >= 16){
		printf("Pode votar.");
	}else{
		printf("Nao pode votar.");
	}
}