#include <stdio.h>
	
	int main(){
	int matriz[2][2];
	int i;
	int j;
	
	//entrada de dados	
		for(i = 0; i <2; i++) {   //para cada linha
			for(j = 0; j <2; j++) {    //para cada coluna
				printf("Elemento [%d][%d]:", i, j);
				scanf("%d", &matriz[i][j]);
			}
		}
			
	int maior = matriz[0][0];
	for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            if(matriz[i][j] > maior) {
                maior = matriz[i][j];
            }
        }
    }
	//exibição
		printf("\nMatriz digitadas\n");
		for(i = 0; i < 2; i++) {   
	 		for(j = 0; j < 2; j++) {    
				printf("%d", matriz [i][j]);
		}
    	printf("\n"); 
	}
	
	printf("\nO maior elemento da matriz é: %d\n", maior);
			
	return 0;	
	}	
	
