
#include <stdio.h>
#include <stdlib.h>

void preencheMatriz(int ***mat, int *lin, int *col){

    printf("Escreva o numero de linhas:\n");
    scanf("%d", lin);

    printf("Escreva o numero de colunas:\n");
    scanf("%d", col);

    *mat = malloc(*lin * sizeof(int *));

    if(*mat == NULL){
        printf("Erro ao alocar matriz!");
        exit(1);
    }

    for(int i = 0; i < *lin; i++){

        (*mat)[i] = malloc(*col * sizeof(int));

        if((*mat)[i] == NULL){

            printf("Erro ao alocar linha!");

            for(int j = 0; j < i; j++){
                free((*mat)[j]);
            }

            free(*mat);
            exit(1);
        }
    }

    // Preenche a matriz
    for(int k = 0; k < *lin; k++){
        for(int j = 0; j < *col; j++){

            printf("Preencha [%d][%d]: ", k, j);
            scanf("%d", &(*mat)[k][j]);

        }
    }
}

int main(){

    int lin, col;
    int **mat;

    preencheMatriz(&mat, &lin, &col);

    // Mostra a matriz
    printf("\nMatriz preenchida:\n");

    for(int m = 0; m < lin; m++){
        for(int n = 0; n < col; n++){
            printf("%d ", mat[m][n]);
        }
        printf("\n");
    }

    // Libera memoria
    for(int l = 0; l < lin; l++){
        free(mat[l]);
    }

    free(mat);

    return 0;
}
