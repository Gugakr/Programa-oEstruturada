#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
    char str[101],*letras,*numeros;
    int i,j=0,k=0,let=0,num=0;
    printf("Digite uma string de ate 100 caracteres: ");
    fgets(str,101,stdin);
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isalpha(str[i])){
            let++;
        }
        if(isdigit(str[i])){
            num++;
        }
    }
    letras=(char*)malloc((let+1)*sizeof(char));
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isalpha(str[i])){
            letras[j]=str[i];
            j++;
        }
    }
    numeros=(char*)malloc((num+1)*sizeof(char));
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isdigit(str[i])){
            numeros[k]=str[i];
            k++;
        }
    }
    letras[j]='\0';
    numeros[k]='\0';
    printf("\nString original: %s",str);
    printf("\nString somente com letras: %s",letras);
    printf("\nString somente com numeros: %s",numeros);
    free(letras);
    free(numeros);
    return 0;
}