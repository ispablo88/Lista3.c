#include <stdio.h>
	
	int main(){
	int matriz[2][3];
	int i;
	int j;
	int contador = 0;
	//entrasda de dados	
		for(i = 0; i <2; i++) {   //para cada linha
			for(j = 0; j <3; j++) {    //para cada coluna
				printf("Elemento [%d][%d]:", i, j);
				scanf("%d", &matriz[i][j]);
				
				 if(matriz[i][j] > 5) {
                contador++;
				 }
			}
		}
		//exibição
		printf("\nMatriz digitadas\n");
		for(i = 0; i < 2; i++) {   
	 		for(j = 0; j < 3; j++) {    
				printf("%d", matriz [i][j]);
		}
    	printf("\n"); 
	}
	

            
    printf("\nQuantidade de elementos maiores que 5: %d\n", contador);

    return 0;
}        
