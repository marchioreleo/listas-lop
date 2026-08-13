#include <stdio.h>
#include <string.h>
void main(){
	char t[100];
	
	printf("Informe qual o seu horario:  manha / tarde / noite\n");
	scanf(" %s", &t);

	if (strcmp(t,"manha")==0){
		printf("Bom dia!");
	}else if (strcmp(t,"tarde")==0){
		printf("Boa tarde!");
	}else if (strcmp(t,"noite")==0){
		printf("Boa noite!");
	}else{
		printf("Turno invalido.");
	}
	getch();
}