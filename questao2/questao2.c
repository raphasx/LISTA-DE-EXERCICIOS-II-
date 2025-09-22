#include <stdio.h>

int main(){
	int n, soma;
	
	printf("Somatorio dos quadrados dos N inteiros iniciais\n");
	printf("Insira N: ");
	scanf("%d", &n);
	
	soma=0;
	for(int i=1; i<=n; i++){
		soma+=(i*i);
	}
	
	printf("Somatorio dos quadrados dos inteiros de 1 ate %d eh: %d", n, soma);
	return 0;
}