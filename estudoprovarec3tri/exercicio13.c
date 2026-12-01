#include<stdio.h>
#include<stdlib.h>
typedef struct{
    char nome[50];
    int idade;
    float nota;
}aluno;
void lerAluno(aluno *a){
    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]",a->nome);
    printf("Digite a idade do aluno: ");
    scanf(" %d",&a->idade);
    printf("Digite a nota do aluno: ");
    scanf(" %f",&a->nota);
}
aluno *maisVelho(aluno alunos[], int quant){
    int i;
    aluno *maivei=&alunos[0];
    for(i=0;i<quant;i++){
        if(alunos[i].idade>maivei->idade){
            maivei=&alunos[i];
        }
    }
    return maivei;
}
int main(){
    aluno *alunos;
    aluno *maivei;
    int quant,i;
    printf("Digite a quantidade de alunos: ");
    scanf("%d",&quant);
    alunos=malloc(quant*sizeof(aluno));
    for(i=0;i<quant;i++){
        printf("\n--- ALUNO %d ---\n",i+1);
        lerAluno(&alunos[i]);
    }
    maivei=maisVelho(alunos,quant);
    printf("\nO aluno mais velho e: %s",maivei->nome);
    printf("\ne sua idade e: %d",maivei->idade);
    free(alunos);
    return 0;
}