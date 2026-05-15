#include <stdio.h>

void main(){
	
	//variavel
	float credito, saldoM;
	
	//entrada 
	printf("Digite o saldo medio do cliente: ");
	scanf("%f", &saldoM);
	
	if(saldoM >= 0 && saldoM <=200){
		credito = 0;
	}else{
		
		if(saldoM >= 201 && saldoM <=400){
			credito = saldoM*0.1;
		}else{
			
			if(saldoM >= 401 && saldoM <=600){
				credito = saldoM*0.3;
			}else{
				
				if(saldoM >= 601){
					credito = saldoM*0.4;
				}else{
					credito = 0;
					printf("saldo invalido\n");
				}
			}
		}
	}
	printf("saldo medio: R$ %.2f\nvelor do credito: R$ %.2f",saldoM,credito);
}
