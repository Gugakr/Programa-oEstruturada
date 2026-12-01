#include<stdio.h>
void maiorMenor(int vet[], int tam, int *maior, int *menor){
    int i;
    *maior=vet[0];
    *menor=vet[0];
    for(i=0;i<tam;i++){
        if(vet[i]>*maior){
            *maior=vet[i];
        }
        if(vet[i]<*menor){
            *menor=vet[i];
        }
    }
}
int main(){
    int vet[20],maior,menor,i;
    for(i=0;i<20;i++){
        printf("Digite o valor %d: ",i+1);
        scanf("%d",&vet[i]);
    }
    maiorMenor(vet,20,&maior,&menor);
    printf("\nMaior valor: %d ",maior);
    printf("\nMenor valor: %d ",menor);
    return 0;
}