#include <stdio.h>

int main(){
    /*
        continue = vai p/ a próxima interação
        break = termina um laço de repetição
    */
    int i;
    for(i = 0; i < 6; i++){
        if(i == 2){
            break;
        }
        printf("%d\n", i);
    }
}

