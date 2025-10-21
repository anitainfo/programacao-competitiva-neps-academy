#include <iostream>
using namespace std;

int main(){
    int v[15], resp[15];

    for(int i = 0; i < 10; i++){
        scanf("%d", &v[i]);
    }

    int X;
    scanf("%d", &X);
    
    int cont = 0;
    for(int i = 0; i < 10; i++){
        if(v[i] == X){
            resp[cont] = i;
            cont += 1;
        }
    }

    if(cont > 0){
        printf("%d\n", cont);
        for(int i = 0; i < cont; i++){
            printf("%d ", resp[i]);
        }
        printf("\n");
    } else{
        printf("Mia x\n");
    }

    return 0;
}