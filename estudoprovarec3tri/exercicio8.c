#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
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
void exibirAluno(aluno *a){
    printf("\nNome: %s",a->nome);
    printf("\nIdade: %d",a->idade);
    printf("\nNota: %.2f\n",a->nota);
}
aluno *melhorAluno(aluno alunos[], int quant){
    int i;
    aluno *melhor=&alunos[0];
    for(i=0;i<quant;i++){
        if(alunos[i].nota>melhor->nota){
            melhor=&alunos[i];
        }
    }
    return melhor;
}
float mediaNotas(aluno alunos[],int quant){
    int i;
    float soma=0;
    for(i=0;i<quant;i++){
        soma+=alunos[i].nota;
    }
    return soma/quant;
}
int main(){
    aluno *alunos;
    aluno *melhor;
    int quant,i;
    float media;
    printf("Digite a quantidade de alunos: ");
    scanf("%d",&quant);
    alunos=malloc(quant*sizeof(aluno));
    for(i=0;i<quant;i++){
        printf("\n--- ALUNO %d ---\n",i+1);
        lerAluno(&alunos[i]);
    }
    printf("\n===== ALUNOS =====\n");
    for(i=0;i<quant;i++){
        exibirAluno(&alunos[i]);
    }
    melhor=melhorAluno(alunos,quant);
    media=mediaNotas(alunos,quant);
    printf("\n===== RESULTADO =====\n");
    printf("Melhor aluno: %s\n",melhor->nome);
    printf("Maior nota: %.2f\n",melhor->nota);
    printf("Media da turma: %.2f\n",media);
    free(alunos);
    return 0;
}