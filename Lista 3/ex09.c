#include <stdio.h>

void main(){
	int i, in;
	
	for (i = 1; i <= 10; i++){
		printf("\ntabuada do %d\n", i);
		
		for (in = 1; in <= 10; in++){
			printf("%d x %d = %d\n", i, in, i * in);
		}
	}
}