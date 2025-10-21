#include <stdio.h>

int main(){
    int v[15];

    for(int i = 0; i < 10; i++){
        scanf("%d", &v[i]);
    }

    int X, cont = 0;
    scanf("%d", &X);
    
    for(int i = 0; i < 10; i++){
        if(v[i] == X){
            cont += 1;
        }
    }
    if(cont > 0){
        printf("%d\n", cont);
        for(int i = 0; i < 10; i++){
            if(v[i] == X){
                if(cont == 0){
                    printf("%d\n", i);
                } else{
                    printf("%d ", i);
                }
                cont -= 1;
            }
        }
    } else{
        printf("Mia x\n");
    }
    return 0;
}