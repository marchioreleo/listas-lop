<<<<<<< HEAD
#include <stdio.h>

void main(){
	float velocidade, distancia, tempo;
	
	printf("Digite a Velocidade de seu veiculo: ");
	scanf("%f", &velocidade);
	
	printf("Digite a distancia de seu destino: ");
	scanf("%f", &distancia);
	
	tempo = distancia / velocidade;
	
	printf("Sua viagem vai demorar %.2f horas", tempo);

    getch();	
	
}
=======
#include <stdio.h>

void main(){
	float a, b, c, res;
	
	printf("Digite o valor de A: ");
	scanf("%f", &a);
	
	printf("Digite o valor de B: ");
	scanf("%f", &b);
	
	printf("Digite o valor de C: ");
	scanf("%f", &c);
	
	res = (a+b)/c;
	
	printf("(A + B) / C => %.2f", res);
	
	getch();	
}
>>>>>>> 589858055ff451ac977efd35548301a76abb8454
