#include <stdio.h>

void main(){
	//variaveis
	float x,y,z;
	
	//entrada
	printf("Digite o valor de X : ");
	scanf("%f", &x);
	printf("Digite o valor de y : ");
	scanf("%f", &y);
	printf("Digite o valor de z : ");
	scanf("%f", &z);
	
	//processamento
	if(x < y+z && y < x+z && z < x+y){
		printf("Eh um triangulo ");
		if(x == y && y == z){
			printf("Equilatero");
		}else{
			if(x == y || x == z || z == y){
				printf("Isosceles");
			}else{
				printf("escaleno");
			}
		}
	}else{
		printf("Os comprimentos não formam um triangulo");
	}
}
