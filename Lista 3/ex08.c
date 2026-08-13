#include <stdio.h>

void main(){
	int i = 0, in;
	
	while (i != 4){
		printf("Tente sua sorte com o numero e eu lhe mostrarei o seu quadrado ou sua maquina vai explodir\n");
		scanf("%d", &i);
		if (i == 4){
			printf("Voce ganhou");
		}else{
		
		in = i * i;
		printf("o quadrado do seu numero e %d\n", in);
	}
	}
	

}