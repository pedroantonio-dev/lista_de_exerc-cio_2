#include <stdio.h>

void main(){
	//variavel
	float preco;
	int   proce;
	
	//entrada 
	printf("Digite o preco do produto: ");
	scanf("%f", &preco);
	printf("Digite a procedencia do produto (1 a 5): ");
	scanf("%d", &proce);
	
	switch(proce){
		case 1:
			preco = preco + (preco/10);
			break;
		case 2:
			preco = preco + (preco*15/100);
			break;
		case 3:
			preco = preco + (preco*8/100);
			break;
		case 4:
			preco = preco + (preco*12/100);
			break;
		case 5:
			preco = preco + (preco/4);
			break;
	}
	printf("O preco total com imposto eh: R$ %.2f",preco);
}
