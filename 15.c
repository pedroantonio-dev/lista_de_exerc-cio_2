#include <stdio.h>

void main(){
	
	//variavel
	int codItem;
	
	//entrada
	printf("Bem Vindo(a) ou  Drive-Thru IFNMG\n-------------------\n100-Cachorro Quente\n101-Hamburguer\n102-pizza\n103-milkshake\n104-coca cola\n105-guarana\n-------------------\nDigite o codigo do item desejado(100 a 105): ");
	scanf("%d", &codItem);
	
	//saida
	switch (codItem){
		case 100:
			printf("vc escolheu o cachorro quente");
			break;
		case 101:
			printf("vc escolheu o hamburguer");
			break;
		case 102:
			printf("vc escolheu o pizza");
			break;
		case 103:
			printf("vc escolheu o milkshake");
			break;
		case 104:
			printf("vc escolheu a coca cola");
			break;
		case 105:
			printf("vc escolheu o guarana");
			break;
		default:
			printf("Produto invalido");
			break;
	}
}
