#include <stdio.h>

void main(){
	
	//variaveis
	char  quali;
	float horas, total;
	
	//entrada
	printf("G - graduado\nM - mestrado\nD - doutorado\n");
	printf("Digite a qualificacao do professor (G, M ou D):");
	scanf("%c", &quali);
	printf("Digite a quantidade de horas trabalhadas pelo professor: ");
	scanf("%f", &horas);
	
	//processamento
	switch (quali){
		case 'G':
			total = horas*12.0;
			break;
		case 'M':
			total = horas*17.0;
			break;
		case 'D':
			total = horas*25.0;
			break;
		default:
			printf("opcao invalida\n");
	}
	
	//saida
	printf("O salario do professor deu: R$ %.2f", total);
	
}
