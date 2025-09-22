#include <stdio.h>

int main(){
	int n;
	int dado=0;
		printf("Role o dado ate a soma chegar a 20\n");
		
	while(dado<20){
		printf("Digite o valor do dado: ");
		scanf("%d", &n);
		dado+=n;
	}
	
	printf("Muito bem! A soma deu: %d", dado);
	
	return 0;
}