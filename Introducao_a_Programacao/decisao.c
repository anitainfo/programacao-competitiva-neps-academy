#include <stdio.h>

int main(){
    /*
        < Menor
        > Maior
        <= Menor ou igual
        >= Maior ou igual
        == Igual
        != Diferente

        Verdade tem valor 1
        Falso tem valor 0

        if( condição ){
            Códigos
        }
    */
    int a;
    scanf("%d", &a);
    if( a%2 == 0 ){
        printf("Par\n");
    }
    if( a%2 != 0 ){
        printf("Impar\n");
    }
}
