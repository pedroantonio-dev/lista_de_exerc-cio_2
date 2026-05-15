#include <stdio.h>

void main(){
	
	//variavel
	char carac;
	float valor,num1, num2;
	int erro = 0;
	
	//entrada
	printf("Digite o primeiro numero: ");
	scanf("%f", &num1);
	printf("Digite o segundo numero: ");
	scanf("%f", &num2);
	printf("Digite o operador logico (+ - * /): ");
	scanf(" %c", &carac);
	
	//processamento
	switch(carac){
		case '+':
			valor = num1+num2;
			break;
		case '-':
			valor = num1-num2;
			break;
		case '*':
			valor = num1*num2;
			break;
		case '/':
			if (num2 == 0) {
                printf("Erro: Divisao por zero nao permitida!\n");
                erro = 1; 
            } else {
                valor = num1 / num2; 
            }
            break;
	}
	
	//saida
	if(erro == 0){
		printf("O valor eh: %.2f", valor);
	}
}
