#include <stdio.h>

char conceitoFinal(float notaA){
	char carac;
	if(notaA < 60){
		carac = 'F';
	}else{
		if(notaA >= 60 && notaA<70){
			carac = 'D';
		}else{
			if(notaA>=70 && notaA <80){
				carac = 'C';
			}else{
				if(notaA>=80 && notaA <90){
					carac = 'B';
				}else{
					if(notaA>=90){
						carac = 'A';
					}
				}
			}
		}
	}
	return carac;
}

void main(){
	
	float notaA;
	char carac;
	printf("Digite a nota do aluno: ");
	scanf("%f", &notaA);
	carac = conceitoFinal(notaA);
	printf("o caracter foi : %c", carac);
}
