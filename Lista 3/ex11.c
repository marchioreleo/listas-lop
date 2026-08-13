#include <stdio.h>

void main(){
	int i, in;
	
	printf("Digite um numero:\n");
	scanf("%d", &in);
	
	for (i = 1; i <= in; i+=2){
		printf("%d\n", i);
	}
}