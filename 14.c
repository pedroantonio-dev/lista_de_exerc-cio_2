#include <stdio.h>

void main(){
	
	//variavel
	float rendaM, valorP;
	int numP,idade;
	
	//entrada
	printf("Digite a renda mensal: ");
	scanf("%f", &rendaM);
	printf("Digite o valor a ser parcelado: ");
	scanf("%f", &valorP);
	printf("Digite numero de parcelas: ");
	scanf("%d", &numP);
	printf("Digite a idade: ");
	scanf("%d", &idade);
	
	//processamento
	if((valorP/numP) < (rendaM*0.3)){
		if(idade >= 25){
			printf("Credito aprovado");
		}else{
			printf("Credito negado por idade minima");
		}
	}else{
		printf("Credito negado");
	}
}
