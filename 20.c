#include <stdio.h>

float calcularValorFinal(float valorCompra, int codigoPagamento) {
    float valorFinal;

    switch (codigoPagamento) {
        case 1: 
            valorFinal = valorCompra * 0.85; 
            break;
        case 2: 
            valorFinal = valorCompra * 0.95; 
            break;
        case 3: 
            valorFinal = valorCompra; 
            break;
        case 4: 
            valorFinal = valorCompra * 1.10; 
            break;
        default:
            printf("Codigo de pagamento invalido! Retornando valor original.\n");
            valorFinal = valorCompra;
            break;
    }

    return valorFinal;
}

void main() {
	//variavel
    float compra;
    int codigo;
    
    //entrada
    printf("Digite o valor da compra: ");
    scanf("%f", &compra);
    printf("1- A vista (dinheiro/pix), 15 por cento de desconto\n2- A vista (cartao), 5 por cento de desconto\n3- Parcelado 2x, preco normal\n4- Parcelado 3x, 10 por cento de juros\n");
    printf("Digite o codigo de pagamento: ");
    scanf("%d", &codigo);
    
    //processamento
    float total = calcularValorFinal(compra, codigo);
    
    //saida
	printf("O valor final a ser pago eh: R$ %.2f\n", total);
}

