#include <stdio.h>

void main() {
	//variavel
    int anoNascimento, anoAtual, idade;
	
	//entrada
    printf("Digite o ano de seu nascimento: ");
    scanf("%d", &anoNascimento);
    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);
    
    //processamento
    idade = anoAtual - anoNascimento;

    // Verificação de voto 
    if (idade >= 16) {
        printf("Voce ja pode votar\n");
    } else {
        printf("Voce nao tem idade minima para votar\n");
    }

    // Verificação de CNH 
    if (idade >= 18) {
        printf("Voce ja pode tirar a carteira de habilitacao");
    } else {
        printf("Voce nao tem idade minima para tirar a carteira");
    }
}

