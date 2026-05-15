#include <stdio.h>

void main(){
	
	//variavel
	float media,notaI,notaII,notaIII;
	
	//entrada 
	printf("Digite a primeira nota: ");
	scanf("%f", &notaI);
	printf("Digite a segunda nota: ");
	scanf("%f", &notaII);
	printf("Digite a terceira nota: ");
	scanf("%f", &notaIII);
	
	//processamento
	media = (notaI*2 + notaII*3 + notaIII*5)/10;
	
	//saida
	if(media >= 7){
		printf("Aprovado");
	}
	if(media >= 5 && media < 7){
		printf("Recuperacao");
	}
	if(media < 5){
		printf("Reprovado");
	}
}
