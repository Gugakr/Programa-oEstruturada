#include<stdio.h>
#include<ctype.h>
int main(){
    char str[101];
    int i;
    printf("Digite uma string de ate 100 caracteres: ");
    fgets(str,101,stdin);
    for(i=0;str[i]!='\0' && str[i]!='\n';i++){
        if(islower(str[i])){
            str[i]=toupper(str[i]);
        }else if(isupper(str[i])){
            str[i]=tolower(str[i]);
        }
    }
    printf("%s",str);
    return 0;
}