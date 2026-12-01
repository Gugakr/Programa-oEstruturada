#include<stdio.h>
#include<stdlib.h>
void calcular(int vet[], int tam, int *soma, int *par, int *impar){
    int i;
    for(i=0;i<tam;i++){
        *soma+=vet[i];
        if(vet[i]%2==0){
            (*par)++;
        }else{
            (*impar)++;
        }
    }
}
int main(){
    int *vet,tam,soma=0,par=0,impar=0,i;
    printf("Digite o tamanho do vetor que voce quer: ");
    scanf("%d",&tam);
    vet=(int*)malloc(tam*sizeof(int));
    for(i=0;i<tam;i++){
        printf("Digite o valor %d do vetor: ",i+1);
        scanf("%d",&vet[i]);
    }
    calcular(vet,tam,&soma,&par,&impar);
    printf("\nEsta e a soma dos valores: %d",soma);
    printf("\nEssa e a quantidade de pares: %d",par);
    printf("\nEssa e a quantidade de impares: %d",impar);
    free(vet);
    return 0;
}