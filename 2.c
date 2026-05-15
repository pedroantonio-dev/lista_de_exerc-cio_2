#include <stdio.h>

void main(){
	
	//DECLARANDO VARIAVEIS
	char sex;
	
	//ENTRADA
	printf("Digite o sexo ('M' ou 'F'): ");
	scanf("%c", &sex);
	
	//PROCESSAMENTO
	if(sex == 'M' || sex == 'F'){
		printf("Sexo valido!");
	}else{
		printf("Sexo invalido!");
	}
	
}
