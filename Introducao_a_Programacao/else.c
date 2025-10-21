#include <stdio.h>
/*
    Dado uma média x,
    imprima se o aluno está aprovado ou
    não aprovado.
*/

int main(){
    /*
        Operador de negação !

        Else - É utilizado como um SENÃO
    */
    float media;
    scanf("%f", &media);
    if( media >= 7.0 ){
        printf("Aprovado\n");
    }
    else{
        printf("Nao aprovado\n");
    }
}
