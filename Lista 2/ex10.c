#include <stdio.h>
void main(){
	int idade;
	printf("Informe a sua idade:\n");
	scanf("%d", &idade);
	
	if (idade < 12){
		printf("Criança");
	}else if (idade >= 12 && idade < 18){
		printf("Adolescente");
	}else{
		printf("Adulto");
	}
}