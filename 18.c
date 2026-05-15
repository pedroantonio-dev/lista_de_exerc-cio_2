#include <stdio.h>

int encontrarMaior(int a, int b, int c) {
    if (a >= b && a >= c) {
        return a;
    } else if (b >= a && b >= c) {
        return b;
    } else {
        return c;
    }
}

int main() {
	//variavel
    int n1, n2, n3;
    
    //entrada
    printf("Digite o primeiro valor: ");
    scanf("%d", &n1);
    printf("Digite o segundo valor: ");
    scanf("%d", &n2);
    printf("Digite o terceiro valor: ");
    scanf("%d", &n3);
    //processamento
    int maior = encontrarMaior(n1, n2, n3);
    
    //saida
    printf("O maior numero eh: %d", maior);
    return 0;
}

