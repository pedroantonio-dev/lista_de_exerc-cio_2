#include <stdio.h>
void main(){
	//DECLARANDO VARIÁVEIS 
	int ajuda,num1,num2;
	
	//ENTRADA
	printf("Digite o primeiro numero: ");
	scanf("%d", &num1);
	printf("Digite o segundo numero: ");
	scanf("%d", &num2);
	
	//PROCESSAMENTO
	if(num1 < num2){
		ajuda = num2 - num1;
		
	}else{
		
		if(num1 > num2){
			ajuda = num1 - num2;
			
		}else{
			
			if(num1 == num2){
				
				ajuda = 0;
			}else{
				
				printf("ERRO!!");
				return;
			}
		}
	}
	
	//SAIDA
	printf("O diferença do maior para o menor eh: %d",ajuda);
	
}
