#include <stdio.h>

 int main() {
	
	int numeros[4];
	int i;
     
     //entrada de dados
	 printf("Digite 4 numeros:\n");
	 
	 for (i = 0; i <4; i++) {
	 	printf("Numeros %d:", i+1);
	 	scanf("%d", &numeros [i]);
}
   
	
int soma = 0;
	for(i = 0; i < 4; i++) {
		soma += numeros[i];
	}
	printf("Soma total: %d\n", soma);
	
	float media;
	media = (float) soma /4;
	
    printf("Media dos numeros:%.2f\n", media);
	
	

    return 0;
}
