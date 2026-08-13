#include <stdio.h>
void main(){
	int n1, n2;
	printf("Digite dois numeros:\n");
	scanf("%d %d", &n1, &n2);
	
	if (n1 == n2){
		printf("Numeros iguais");
	}else if (n1 > n2){
		printf("%d é o maior numero", n1);
	}else{
		printf("%d é o maior numero", n2);
	}
}