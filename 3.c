#include <stdio.h>

void acharMaior(float a, float b, float c){
	float maior = a;
	
	if(b > maior){
		maior = b;
	}
	if(c > maior){
		maior = c;
	}
	
	printf("O maior valor eh: %.2f", maior);
}

void main(){
	float a,b,c;
	scanf("%f",&a);
	scanf("%f",&b);
	scanf("%f",&c);
	acharMaior(a,b,c);
}
