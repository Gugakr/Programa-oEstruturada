#include<stdio.h>
void calcular(int vet[], int tam, int *soma, int *media){
    int i;
    for(i=0;i<tam;i++){
        *soma+=vet[i];
    }
    *media=*soma/tam;
}
int main(){
    int vet[15],soma=0,media,i;
    for(i=0;i<15;i++){
        printf("Digite o numero %d do vetor: ",i+1);
        scanf(" %d",&vet[i]);
    }
    calcular(vet,15,&soma,&media);
    printf("\nSoma de todo o vetor: %d",soma);
    printf("\nMedia de todo o vetor: %d",media);
    return 0;
}