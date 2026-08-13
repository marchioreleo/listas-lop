#include <stdio.h>
void main(){
	int pontos;
	char time[100];
	printf("Informe o seu time:\n");
	scanf("%s", &time); // informa o time
	
	printf("Informe os pontos do seu time:\n");
	scanf("%d", &pontos); // informa os pontos (teoricamente)
	
	if (pontos >= 20){
		printf("Seu time é %s e ele esta classificado.", time);
	}else if(pontos >= 10 && pontos < 20){
		printf("Seu time é %s e esta em disputa.", time);
	}else{
		printf("Seu time de merda esta eliminado.");
	}
}