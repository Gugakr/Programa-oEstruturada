#include<stdio.h>
#include<stdlib.h>
int main(){
    int **mat,l,c,col,lin,soma=0;
    printf("Digite a quantidade de linhas que voce quer na sua matriz: ");
    scanf("%d",&lin);
    printf("Digite a quantidade de colunas que voce quer na sua matriz: ");
    scanf("%d",&col);
    mat=(int**)malloc(lin*sizeof(int *));
    for(l=0;l<lin;l++){
        mat[l]=(int*)malloc(col*sizeof(int));
    }
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            printf("Digite o valor [%d][%d] da matriz: ",l,c);
            scanf("%d",&mat[l][c]);
        }
    }
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            soma+=mat[l][c];
            printf("%d\t",mat[l][c]);
        }
        printf("\n");
    }
    printf("\nSoma de todos os numeros da matriz: %d",soma);
    for(l=0;l<lin;l++){
        free(mat[l]);
    }
    free(mat);
    return 0;
}