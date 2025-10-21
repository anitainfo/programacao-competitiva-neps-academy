#include <stdio.h>

int main(){
    /*
        Operador E - &&
        Operador OU - ||

        Precedência: primeiro os E's, depois os OU's
    */

    int x;
    scanf("%d", &x);

    if( (2<1) && (2<1) || (1<2) ){
        printf("Entrou no IF\n");
    }
}
