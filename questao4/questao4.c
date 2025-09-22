#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
  int random, input;
  
  srand(time(NULL));
  
  random = (rand() % 50) + 1;
  
  do{
  	printf("adivinhe o numero secreto e ganhe:");
	  	scanf("%d", &input);
	  	
	  	if (input > random){
	  		printf("tente um numero menor\n");
		} else if (input < random){
			printf("tente um numero maior\n");
		} else {
			printf("boa! voce ganhou");
		}
  }
  while(input != random);
  
  return 0;
}