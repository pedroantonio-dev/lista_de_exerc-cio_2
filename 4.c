#include <stdio.h>

void main(){
	
	//DECLARA AS VARIAVEIS
	char  sex;
	float media,a,b,c,d;
	
	//entrada
	printf("Digite o sexo do aluno (M ou F): ");
	scanf("%c", &sex);
	printf("Digite a primeira nota (1 a 10): ");
	scanf("%f", &a);
	printf("Digite a segunda nota  (1 a 10): ");
	scanf("%f", &b);
	printf("Digite a terceira nota (1 a 10): ");
	scanf("%f", &c);
	printf("Digite a quarta nota   (1 a 10): ");
	scanf("%f", &d);
	
	//processamento
	media = (a+b+c+d)/4;
	
	//saida
	if(sex == 'M'){
		if(media > 6){
			printf("Aprovado");
		}else{
			printf("Reprovado");
		}
	}else{
		if(sex == 'F'){
			if(media > 6){
				printf("Aprovada");
			}else{
				printf("Reprovada");
			}
		}else{
			printf("Sexo invalido!");
		}
	}
}
