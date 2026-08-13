#include <stdio.h>

void main(){
	int i, in;
	
	for (i = 0; i <= 100; i++){
		
		for (in = 0; in <= 100; in++){
			
			printf("%d + %d = %d\n", i, in, i + in);
		}
	}
}