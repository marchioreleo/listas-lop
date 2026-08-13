#include <stdio.h>
void main(){
	int idade;
	printf("Informe a sua idade:\n");
	scanf("%d", &idade);
	
	if (idade >= 18){
		printf("Maior de idade");
	}else{
		printf("Menor de idade");
	}
}