#include <stdio.h>

int verificarDiasMes(int mes,int ano){
	int dia;
	switch (mes){
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			dia = 31;
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			dia = 30;
			break;
		case 2:
			if(ano%4 == 0){
				dia = 29;
			}else{
				dia = 28;
			}
			break;
	}
	return dia;
}

void main(){
	//variavel
	int dia, mes, ano;
	//entrada
	printf("Digite o numero do mes(1 a 12): ");
	scanf("%d", &mes);
	printf("Digite o ano: ");
	scanf("%d", &ano);	
	
	dia = verificarDiasMes(mes,ano);
	printf("A quantidade de dias eh: %d",dia);
}
