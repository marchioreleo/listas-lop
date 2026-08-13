#include <stdio.h>
void main(){
	float n1, n2, n3;
	printf("Digite tres numeros inteiros: \n");
	scanf("%f %f %f", &n1, &n2, &n3);
	if (n1 > n2 && n1 > n3) {
		printf("%f e o maior numero.", n1);
	}else if (n2 > n1 && n2 > n3){
		printf("%f e o maior numero.", n2);
	}else{
		printf("%f e o maior numero", n3);
	}
	getch();
}