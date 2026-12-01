#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
    char str[51],*letras,*outros;
    int i,let=0,j=0,k=0,out=0;
    printf("Digite uma string de ate 50 caracteres: ");
    fgets(str,51,stdin);
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isalpha(str[i])){
            let++;
        }
        if(!isalpha(str[i])){
            out++;
        }
    }
    letras=(char*)malloc((let+1)*sizeof(char));
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isalpha(str[i])){
            letras[j]=str[i];
            j++;
        }
    }
    outros=(char*)malloc((out+1)*sizeof(char));
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(!isalpha(str[i])){
            outros[k]=str[i];
            k++;
        }
    }
    letras[j]='\0';
    outros[k]='\0';
    printf("\nString original: %s",str);
    printf("\nString somente com letras: %s",letras);
    printf("\nString somente com outros caracteres: %s",outros);
    free(letras);
    free(outros);
    return 0;
}