#include <stdio.h>
void main(){
	float salario, reajuste, salarioreajuste;
	printf("Informe o seu salario:\n");
	scanf("%f", &salario); //2000
	
	if (salario <= 1800){
		reajuste = 15;
		salarioreajuste = salario + salario * (reajuste / 100);
		printf("Seu salario reajustado é %f:", salarioreajuste);
	}else{
	reajuste = 10;
	salarioreajuste = salario + salario * (reajuste / 100);
	printf("Seu salario reajustado é %f:", salarioreajuste);
}

}