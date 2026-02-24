#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>

void imprimir(int A[], int n, int tempo);
void delay(int number_of_seconds);
int* criarArranjo(int n);
void troca(int *x, int *y);
void ordenacaoPorInserao(int A[], int n);

int main(){
	clock_t t;
	int n = 10;
	
	t = clock();
	int* A = criarArranjo(n);
	ordenacaoPorInserao(A, n);
	t = clock() - t;
	 
    printf("\n\nTempo de execução: %f\n\n", ((double)t)/((CLOCKS_PER_SEC/1000)));
    free(A);
}

void ordenacaoPorInserao(int A[], int n){
	imprimir(A,n,1);
	int i;
	int chave;
	for(int j = 1; j < n; j++){
		i = j - 1;
		chave = A[j];
		while(i > -1 && A[i] > chave){
			A[i+1] = A[i];
			i--;
		}
		A[i+1] = chave;
		imprimir(A,n,1);
	}
}

	void imprimir(int A[], int n, int tempo){
		for(int k = 0; k < n; k++){
			printf("%d ", A[k]);
		}
		delay(tempo);
		printf("\n");
	}
	
	void delay(int number_of_seconds){
		int milli_seconds = 1000 * number_of_seconds;
		clock_t start_time = clock();
		while (clock () < start_time + milli_seconds);
	}
	
	int* criarArranjo(int n){
		int* arrajo = (int*)malloc(n * sizeof(int));
		if(arrajo == NULL){
			printf("Problema na alocação de Memohria!\n");
			exit(1);
		}
		srand(time(NULL));
		for(int i = 0; i < n; i++){
			arrajo[i] = rand() % (n*2);
		}
		return arrajo;
	}
	
	void troca(int *x, int *y){
		int aux = *x;
		*x = *y;
		*y = aux;
	}
	


