#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
    char str[31],*numeros;
    int i, quant=0,j=0;
    printf("Digite uma string de até 30 caracteres: ");
    fgets(str,31,stdin);
    /*conta quantos numeros existem*/
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isdigit(str[i])){
            quant++;
        }
    }
    /*aloca espaço para os numeros + \0 */
    numeros=(char*)malloc((quant+1)*sizeof(char));
    /*copia somente os numeros*/
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(isdigit(str[i])){
            numeros[j]=str[i];
            j++;
        }
    }
    numeros[j]='\0';
    printf("\nString original: %s",str);
    printf("\nString somente com os numeros: %s",numeros);
    free(numeros);
    return 0;   
}