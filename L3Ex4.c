#include <stdio.h>
	
	int main(){
	int matriz[3][3];
	int i;
	int j;
	int soma = 0;
	//entrada de dados	
		for(i = 0; i <3; i++) {   
			for(j = 0; j <3; j++) {    
				printf("Elemento [%d][%d]:", i, j);
				scanf("%d", &matriz[i][j]);
				
			    if(i == j) {
                 soma += matriz[i][j];
               }	
			}
		}
	//exibição
		printf("\nMatriz digitadas\n");
		for(i = 0; i < 3; i++) {   
	 		for(j = 0; j < 3; j++) {    
				printf("%d", matriz [i][j]);
		}
    	printf("\n"); 
	}	
		
	printf("\nSoma da diagonal principal = %d\n", soma);
		
		
	return 0;
	}	
