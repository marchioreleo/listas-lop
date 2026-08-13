#include <stdio.h>
void main(){
	int valor, desconto, valorf;
	printf("Informe o valor da sua compra:\n");
	scanf("%d", &valor);
	
	if (valor <= 500 && valor > 200){
		desconto = 5;
		valorf = valor - valor * desconto/100;
		printf("O valor final da sua compra e: %d", valorf);
	}else if (valor > 500){
		desconto = 10;
		valorf = valor - valor * desconto/100;
		printf("O valor final da sua compra e: %d", valorf);
	}else{
		printf("O valor final da sua compra e: %d", valorf);
	}
}