#include <stdio.h>
void main(){
	float n1, n2, n3, nf;
	printf("Informe suas notas semestrais:\n");
	scanf("%f %f %f", &n1, &n2, &n3);
	
	nf = (n1 + n2 + n3) / 3;
	
	if (nf >= 7){
		printf("Aprovado.");
	}else{
		printf("Reprovado.");
	}
}