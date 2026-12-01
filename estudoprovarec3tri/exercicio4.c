#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
    char str[51],*letras;
    int i,quant=0,j=0;
    printf("Digite uma string de ate 50 caracteres: ");
    fgets(str,51,stdin);
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(!isdigit(str[i])){
            quant++;
        }
    }
    letras=(char*)malloc((quant+1)*sizeof(char));
     for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(!isdigit(str[i])){
            letras[j]=str[i];
            j++;
        }
    }
    letras[j]='\0';
    printf("\nString original: %s",str);
    printf("\nString somente com as letras: %s",letras);
    free(letras);
    return 0;
}