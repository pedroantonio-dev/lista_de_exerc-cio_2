#include <stdio.h>

void main(){
	
	//variaveis 
	int idade;
	
	//entrada
	printf("Digite a idade do nadador: ");
	scanf("%d", &idade);
	
	//processamento
	if(idade >=5 && idade <=7){
		printf("Infantil A");
	}else{
		if(idade >= 8 && idade <= 10){
			printf("Infantil B");
		}else{
			if(idade >= 11 && idade <= 13){
				printf("juvenil A");
			}else{
				if(idade >= 14 && idade <= 17){
					printf("juvenil B");
				}else{
					if(idade >= 18){
						printf("Adulto");
					}else{
						printf("Idade insufiente");
					}
				}
			}
		}
	}
}
