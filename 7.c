#include <stdio.h>

void main(){
	//variaveis
	int ano;
	float preco;
	
	//emtrada 
	printf("Digite o ano de fabricacao do carro: ");
	scanf("%d", &ano);
	printf("Digite o valor da tabela do carro: ");
	scanf("%f", &preco);
	
	//processamento
	if(ano>1990){
		preco = preco*1.5/100;
	}else{
		preco = preco/100;
	}
	
	//saida
	printf("O imposto a ser pago eh de : R$ %.2f", preco);
}
