#include<stdio.h>
#include<stdlib.h>
void maiorMenor(int **mat, int lin, int col, int *maior, int *menor){
    int l,c;
    *maior=mat[0][0];
    *menor=mat[0][0];
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            if(mat[l][c]>*maior){
                *maior=mat[l][c];
            }
            if(mat[l][c]<*menor){
                *menor=mat[l][c];
            }
        }
    }
}
int main(){
    int **mat,l,c,lin,col,maior,menor;
    printf("Digite quantas linha voce quer para a sua matriz: ");
    scanf("%d",&lin);
    printf("Digite quantas colunas voce quer para a sua matriz: ");
    scanf("%d",&col);
    mat=(int**)malloc(lin*sizeof(int *));
    for(l=0;l<lin;l++){
        mat[l]=(int*)malloc(col*sizeof(int));
    }
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            printf("Digite o valor [%d][%d] da sua matriz: ",l,c);
            scanf("%d",&mat[l][c]);
        }
    }
    maiorMenor(mat,lin,col,&maior,&menor);
    for(l=0;l<lin;l++){
        for(c=0;c<col;c++){
            printf("%d\t",mat[l][c]);
        }
        printf("\n");
    }
    printf("Esse e o maior numero da matriz: %d",maior);
    printf("\nEsse e o menor numero da matriz: %d",menor);
    for(l=0;l<lin;l++){
        free(mat[l]);
    }
    free(mat);
    return 0;
}