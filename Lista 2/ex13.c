#include <stdio.h>
void main(){
	int n1, n2, n3, nf;
	printf("Informe suas notas:\n");
	scanf("%d %d %d", &n1, &n2, &n3);
	
	nf = (n1 + n2 + n3) / 3;
	
	if (nf >= 7){
		printf("Aprovado!");
	}else if(nf >= 5 && nf < 7){
		printf("Recuperacao.");
	}else{
		printf("Reprovado");
	}
}