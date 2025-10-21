#include <stdio.h>

int main(){
    int v[15];

    for(int i = 0; i < 10; i++){
        scanf("%d", &v[i]);
    }

    int X;
    scanf("%d", &X);
    
    for(int i = 0; i < 10; i++){
        if(v[i] == X){
            printf("SIM\n");
            return 0;
        }
    }
    printf("NAO\n");
    return 0;
}