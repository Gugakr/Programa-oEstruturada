#include<stdio.h>
typedef struct{
    char nome[50];
    int idade;
    float nota;
}Aluno;
Aluno *melhorAluno(Aluno alunos[], int tam){
    int i;
    Aluno *melhor=&alunos[0];
    for(i=0;i<tam;i++){
        if(alunos[i].nota>melhor->nota){
            melhor=&alunos[i];
        }
    }
    return melhor;
}
int main(){
    Aluno alunos[3];
    Aluno *melhor;
    int i;
    for(i=0;i<3;i++){
        printf("Digite o nome do aluno: ");
        scanf(" %49[^\n]",alunos[i].nome);
        printf("Digite a idade: ");
        scanf("%d",&alunos[i].idade);
        printf("Digite a nota: ");
        scanf("%f",&alunos[i].nota);
    }
    melhor=melhorAluno(alunos,3);
    printf("\n--- MELHOR ALUNO ---\n");
    printf("Nome: %s\n",melhor->nome);
    printf("Idade: %d\n",melhor->idade);
    printf("Nota: %.2f\n",melhor->nota);
    return 0;
}