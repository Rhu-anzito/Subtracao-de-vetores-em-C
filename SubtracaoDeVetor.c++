#include <stdio.h>
#include <locale.h>

int main(void){
    setlocale(LC_ALL, "Portuguese");

    int i, A[5], B[5], C[5];
	
    printf("Digite 5 numeros inteiros do vetor A, com espaço a cada digito e sem pontuacao:\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &A[i]);
    }
		
    printf("Digite 5 numeros inteiros do vetor B, com espaço a cada digito e sem pontuacao:\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &B[i]);
    }
		
    printf("Valores do vetor C = A - B:\n");
    for(i = 0; i < 5; i++){
        C[i] = A[i] - B[i];  
        printf("%d ", C[i]);
    }
	return 0;
		
}